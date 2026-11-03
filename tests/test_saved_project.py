"""Keep the saved project structurally loadable before running the compiler checks."""

import json
from pathlib import Path


ROOT = Path(__file__).resolve().parents[1]


def test_saved_headers_exist_and_sources_belong_to_the_layout():
    manifest = json.loads((ROOT / "decompdecomp.json").read_text(encoding="utf-8"))
    assert "" in manifest["headers"]
    for header in manifest["headers"].values():
        assert Path(header).name == header
        assert (ROOT / "include" / header).is_file()
    names = {entry["name"] for entry in manifest["layout"]}
    for directory in ("src", "best"):
        for source in (ROOT / directory).glob("*.c"):
            assert source.stem in names, source.relative_to(ROOT)
