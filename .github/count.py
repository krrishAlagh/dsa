"""Count confirmed, compilable C++ solutions once per problem."""
import hashlib
import json
import re
import subprocess
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
MARKER = re.compile(r"^\s*//\s*Solved:\s*([a-z0-9_-]+)\s*$", re.I | re.M)
DRAFT = re.compile(r"//\s*(?:TODO|FIXME|WIP|draft|incomplete)\b", re.I)


def code_only(source):
    code = re.sub(r"//[^\n]*|/\*.*?\*/", "", source, flags=re.S)
    return code


def fingerprint(source):
    code = code_only(source)
    return hashlib.sha256("".join(code.split()).encode()).hexdigest()


def count(root):
    verified = json.loads((root / ".github/verified.json").read_text())
    seen = set()
    totals = Counter()
    for path in sorted(root.glob("[0-9][0-9]-*/**/*.cpp")):
        source = path.read_text()
        digest = fingerprint(source)
        marker = MARKER.search(source)
        key = marker[1].lower() if marker else verified.get(digest)
        if not key or DRAFT.search(source):
            print(f"Skipped {path.name}: missing confirmation or marked draft")
            continue
        if key in seen or digest in seen:
            continue
        code = re.sub(r"\s+", "", code_only(source))
        if not re.search(r"\)[{](?![}]|return(?:-?\d+|true|false|nullptr|[{][}])?;[}])", code):
            print(f"Skipped {path.name}: no implementation found")
            continue
        result = subprocess.run(["clang++", "-std=c++17", "-Werror=return-type",
                                 "-fsyntax-only", str(path)])
        if result.returncode:
            print(f"Skipped {path.name}: compilation failed")
            continue
        seen.update((key, digest))
        totals[path.relative_to(root).parts[0]] += 1
    return totals


def update(root):
    totals = count(root)
    parts = [f"**{sum(totals.values())} problems solved**"]
    for folder, n in sorted(totals.items()):
        topic = folder[3:].replace("-", " ")
        parts.append(f"[{n} in {topic}]({folder}/)")
    readme = root / "README.md"
    content, matches = re.subn(r"^\*\*\d+ problems solved\*\*.*$",
                               " · ".join(parts), readme.read_text(), flags=re.M)
    if matches != 1:
        raise ValueError("Expected one solved count in README.md")
    readme.write_text(content)


if __name__ == "__main__":
    update(ROOT)
