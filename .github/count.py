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
    accepted = set()
    totals = Counter()
    for path in sorted(root.glob("[0-9][0-9]-*/**/*.cpp")):
        source = path.read_text()
        digest = fingerprint(source)
        marker = MARKER.search(source)
        key = verified.get(digest) or (marker[1].lower() if marker else None)
        if not key or DRAFT.search(source):
            print(f"Skipped {path.name}: missing confirmation or marked draft")
            continue
        if key in seen or digest in accepted:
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
        seen.add(key)
        accepted.add(digest)
        totals[path.relative_to(root).parts[0]] += 1
    return totals


def update(root):
    totals = count(root)
    folders = sorted(p.name for p in root.glob("[0-9][0-9]-*") if p.is_dir())
    if not folders:
        raise ValueError("No topic folders found")

    covered = len(totals)
    total = len(folders)
    bar = "█" * covered + "░" * (total - covered)
    rows = [
        f"**{sum(totals.values())} unique problems solved** · **{covered} of {total} topics covered**",
        "",
        f"`{bar}` {covered / total:.1%} topic coverage",
        "",
        "| No. | Topic | Problems solved |",
        "| ---: | :--- | ---: |",
    ]
    for folder in folders:
        number, name = folder.split("-", 1)
        topic = name.replace("-", " ").replace(" And ", " and ")
        rows.append(f"| {number} | [{topic}]({folder}/) | {totals[folder]} |")

    readme = root / "README.md"
    source = readme.read_text()
    start, end = "<!-- progress:start -->", "<!-- progress:end -->"
    if source.count(start) != 1 or source.count(end) != 1 or source.index(start) >= source.index(end):
        raise ValueError("Expected one progress section in README.md")
    content = source.split(start)[0] + "\n".join([start, *rows, end]) + source.split(end)[1]
    if content != source:
        readme.write_text(content)


if __name__ == "__main__":
    update(ROOT)
