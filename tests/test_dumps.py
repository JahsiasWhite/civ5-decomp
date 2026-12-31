"""A Ghidra dump of another build of the game is not used."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "tools"))
import c5d  # noqa: E402

DUMP = """// FUN_00401000 @ 00401000, 3 bytes

// ---- disassembly ----
00401000  6a 01                          PUSH 0x1
00401002  c3                             RET

// ---- ghidra decompile ----
00401000  ff ff                          not code
"""


class Image:
    def __init__(self, code):
        self.code = code

    def read(self, va, n):
        if va < 0x401000 or va + n > 0x401000 + len(self.code):
            raise ValueError(va)
        return self.code[va - 0x401000:va - 0x401000 + n]


def test_dump_is_current(tmp_path, monkeypatch):
    f = tmp_path / "00401000_FUN_00401000.txt"
    f.write_text(DUMP)
    for code, want in ((b"\x6a\x01\xc3", True), (b"\x6a\x02\xc3", False), (b"\x6a\x01", False)):
        monkeypatch.setattr(c5d, "_game_image", lambda code=code: Image(code))
        assert c5d.dump_is_current(f) is want
    f.write_text("// ---- disassembly ----\n")
    assert not c5d.dump_is_current(f)


def test_stale_dumps_are_made_again(tmp_path, monkeypatch):
    (tmp_path / "dump").mkdir()
    for a in ("00401000", "00402000"):
        (tmp_path / "dump" / f"{a}_FUN_{a}.txt").write_text(a)
    asked = []
    monkeypatch.setattr(c5d, "BUILD", tmp_path)
    monkeypatch.setattr(c5d, "dump_is_current", lambda f: f.read_text() == "00401000")
    monkeypatch.setattr(c5d, "cmd_dump", lambda args: asked.extend(args.addrs))
    c5d.prefetch_dumps([0x401000, 0x402000, 0x403000])
    assert asked == ["0x00402000", "0x00403000"]
