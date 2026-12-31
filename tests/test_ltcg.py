"""Reference checks of tools/ltcg.py on hand-assembled code: no game needed."""
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

import ltcg  # noqa: E402

OURS, ORIG = 0x10117C70, 0x005951E0


def resolve(target, off=None):
    inside = OURS <= target < OURS + 0x100
    return "code", ORIG + (target - OURS) if inside else None


def test_switch_table_bytes_are_not_branches():
    # ret; a table whose entry 0x10117d80 reads as a jge out of the function (7d 11)
    code = b"\xc3\xcc\xcc\xcc" + (0x10117D00 - 0x90).to_bytes(4, "little") * 2 + b"\x7d\x7f\x11\x10"
    relocs = {OURS + 4, OURS + 8, OURS + 12}
    out, notes = ltcg.rewrite_refs(code, OURS, ORIG, relocs, lambda t, off=None: ("table", ORIG))
    assert [n[1] for n in notes] == [4, 8, 12]
    assert out[4:] == ORIG.to_bytes(4, "little") * 3


def test_real_branch_is_still_checked():
    code = b"\xe9" + (0x1000).to_bytes(4, "little")
    _out, notes = ltcg.rewrite_refs(code, OURS, ORIG, set(), resolve)
    assert [n[0] for n in notes] == ["?"]
