#!/usr/bin/env bash
# Refresh the public objdiff report and dynamic progress visuals from a local build.
set -euo pipefail
cd "$(dirname "$0")/.."
# The published figures include the units that need the Visual C++ 2010 headers.
if ! sed -n '/^configure_args/,/^python/p' build.ninja | grep -q -- '--vc-include'; then
    echo "Run configure.py with --vc-include first, so the report includes every unit." >&2
    exit 1
fi
ninja -j "${NINJA_JOBS:-26}" build/4D5308C9/report.json
python3 - <<'PY'
import json
from pathlib import Path

source = Path("build/4D5308C9/report.json")
report = json.loads(source.read_text(encoding="utf-8"))
measures = report["measures"]
if int(measures["total_code"]) <= 0 or not report.get("units"):
    raise SystemExit("objdiff report has no target code or units")
destination = Path("progress/report.json")
destination.parent.mkdir(exist_ok=True)
destination.write_bytes(source.read_bytes())
print(f"{destination}: {measures.get('matched_code', '0')} / {measures['total_code']} code bytes matched")
PY
python3 scripts/render_progress.py --append-history
