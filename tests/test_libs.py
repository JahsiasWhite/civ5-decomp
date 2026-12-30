"""Statically linked libraries (modules/<id>/libs/*/lib.json, tools/libbuild.py): the spec is
complete and the vendored source is still the vendor's, byte for byte."""
import hashlib
import json
import struct
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

ALL_SPECS = sorted(ROOT.glob("modules/*/libs/*/lib.json"))
LINK_ONLY = [p for p in ALL_SPECS if json.loads(p.read_text()).get("link_only")]
SPECS = [p for p in ALL_SPECS if p not in LINK_ONLY]        # source vendored in the repo


@pytest.mark.parametrize("spec_path", SPECS, ids=lambda p: f"{p.parts[-4]}/{p.parts[-2]}")
def test_spec_is_complete(spec_path):
    spec = json.loads(spec_path.read_text())
    cfg = json.loads((ROOT / "config.json").read_text())
    assert spec["compiler"] in cfg["compilers"]
    src = ROOT / spec["source"]
    assert src.is_dir()
    missing = [f for f in spec["files"] if not (src / f).is_file()]
    assert not missing, f"files not in {spec['source']}: {missing[:5]}"
    missing = [s for s in spec["copy"].values() if not (src / s).is_file()]
    assert not missing, f"copy sources not in {spec['source']}: {missing[:5]}"
    stems = [Path(f).stem for f in spec["files"]]
    assert len(stems) == len(set(stems)), "two files share an object name"
    lo, hi = (int(x, 16) for x in spec["range"])
    assert lo < hi


@pytest.mark.parametrize("spec_path", SPECS, ids=lambda p: f"{p.parts[-4]}/{p.parts[-2]}")
def test_vendored_source_is_unaltered(spec_path):
    spec = json.loads(spec_path.read_text())
    src = ROOT / spec["source"]
    up = json.loads((src / "UPSTREAM.json").read_text())
    listed = {**up["kept"], **{p: g["sha256"] for p, g in up["generated"].items()}}
    on_disk = {p.relative_to(src).as_posix() for p in src.rglob("*") if p.is_file()} - {"UPSTREAM.json"}
    assert on_disk == set(listed), f"not in UPSTREAM.json: {sorted(on_disk - set(listed))[:5]}; " \
                                   f"missing: {sorted(set(listed) - on_disk)[:5]}"
    # git may check text files out with CRLF; the vendor's files have LF
    changed = [p for p, h in listed.items()
               if hashlib.sha256((src / p).read_bytes().replace(b"\r\n", b"\n")).hexdigest() != h]
    assert not changed, f"differ from the vendor's file (or its recorded generated version): {changed[:5]}"
    for p, g in up["generated"].items():
        assert g["by"] and g["from"], f"{p}: say what generated it"


@pytest.mark.parametrize("spec_path", LINK_ONLY, ids=lambda p: f"{p.parts[-4]}/{p.parts[-2]}")
def test_link_only_spec_is_complete(spec_path):
    spec = json.loads(spec_path.read_text())
    cfg = json.loads((ROOT / "config.json").read_text())
    assert spec["compiler"] in cfg["compilers"]
    up = spec["upstream"]
    assert len(up["sha256"]) == 64 and up["folder"]
    assert all(u.startswith("https://") for u in [up["url"], *up.get("mirrors", ())])
    files = [f for a in spec["archives"] for f in a["files"]]
    stems = [Path(f).stem for f in files]
    assert files and len(stems) == len(set(stems)), "two files share an object name"
    assert all(e["why"] for e in spec.get("edits", ()))
    lo, hi = (int(x, 16) for x in spec["range"])
    assert lo < hi


def test_fetch_takes_only_the_right_file(tmp_path, monkeypatch):
    import io
    import libbuild
    good = b"the archive"
    served = {"https://a/x.tgz": b"<html>moved</html>", "https://b/x.tgz": good}
    asked = []

    def urlopen(url, timeout=None):
        asked.append(url)
        return io.BytesIO(served[url])

    monkeypatch.setattr(libbuild.urllib.request, "urlopen", urlopen)
    monkeypatch.setattr(libbuild.time, "sleep", lambda s: None)
    up = {"url": "https://a/x.tgz", "mirrors": ["https://b/x.tgz"], "sha256": hashlib.sha256(good).hexdigest()}
    dest = tmp_path / "x.tgz"
    libbuild.fetch(up, dest)
    assert dest.read_bytes() == good and asked == ["https://a/x.tgz", "https://b/x.tgz"]
    libbuild.fetch(up, dest)
    assert len(asked) == 2                        # already there: no download
    served["https://b/x.tgz"] = b"tampered"
    other = tmp_path / "y.tgz"
    with pytest.raises(SystemExit):
        libbuild.fetch(up, other)
    assert not other.exists()


def test_unpack_stays_inside_and_edits_apply_once(tmp_path):
    import io
    import tarfile
    import libbuild
    archive = tmp_path / "a.tgz"
    with tarfile.open(archive, "w:gz") as tar:
        for name in ("lib/source/common/a.c", "lib/source/common/../../../evil.c", "lib/source/data/big.txt",
                     "lib/readme.html"):
            data = b"one two two"
            info = tarfile.TarInfo(name)
            info.size = len(data)
            tar.addfile(info, io.BytesIO(data))
    tree = tmp_path / "tree"
    assert libbuild.unpack(archive, "lib/source", tree, {"common"}) == 1
    assert [p.relative_to(tmp_path).as_posix() for p in tmp_path.rglob("*.c")] == ["tree/common/a.c"]
    libbuild.apply_edits(tree, [{"file": "common/a.c", "old": "one ", "new": ""}])
    assert (tree / "common/a.c").read_bytes() == b"two two"
    for old in ("two", "three"):
        with pytest.raises(SystemExit):
            libbuild.apply_edits(tree, [{"file": "common/a.c", "old": old, "new": ""}])


def test_our_extent_reads_past_own_catch_blocks():
    import bisect
    import ltcg

    class Image:
        image_base = 0x10000000
        sections = [(".text", 0x1000, 0x1000, 0, 0x1000)]

    class Map:
        syms = [(0x10001000, "f"), (0x10001040, "__catch$f$0"), (0x10001080, "g")]

        def lookup(self, va):
            i = bisect.bisect_right([a for a, _ in self.syms], va) - 1
            return self.syms[i][1], va - self.syms[i][0]

        def next_after(self, va):
            return next((a for a, _ in self.syms if a > va), None)

    assert ltcg.our_extent(Image(), Map(), 0x10001000, 0x80) == 0x80
    assert ltcg.our_extent(Image(), Map(), 0x10001000, 0x60) == 0x80      # too long: still a DIFF
    assert ltcg.our_extent(Image(), Map(), 0x10001000, 0x40) == 0x40      # the original ends there


def test_reference_into_a_global_object():
    from types import SimpleNamespace
    import ltcg
    img = SimpleNamespace(imports=lambda: {})
    names = {0x5000: "g_table", 0x5040: "g_next"}

    def lookup(va):
        base = max(a for a in names if a <= va)
        return names[base], va - base
    lmap = SimpleNamespace(lookup=lookup, local={}, sizes={"g_table": 0x2c})
    resolve = ltcg.make_resolver("f", 0x1000, 0x10, 0x9000, img, img, lmap, {"g_table": 0x7000}, {})
    assert resolve(0x5000) == ("g_table", 0x7000)
    assert resolve(0x5008) == ("g_table+0x8", 0x7008)
    assert resolve(0x502c)[1] is None                 # past its end: could be a file static
    lmap.sizes = {}
    assert resolve(0x5008)[1] is None                 # size unknown


def test_sizes_of_global_variables():
    import binfmt
    S = binfmt.Symbol
    obj = object.__new__(binfmt.CoffObject)
    obj.sections = {1: binfmt.Section(1, ".text", b"", 0x60000020, size=9),
                    2: binfmt.Section(2, ".bss", b"", 0xc0000080, size=0x40)}
    obj.symbols = dict(enumerate([S(0, "f", 0, 1, 0x20, 2), S(1, ".bss", 0, 2, 0, 3), S(2, "g_a", 0, 2, 0, 2),
                                  S(3, "s_b", 0x2c, 2, 0, 3), S(4, "g_c", 0x30, 2, 0, 2), S(5, "ext", 0, 0, 0, 2)]))
    assert obj.data_sizes() == {"g_a": 0x2c, "g_c": 0x10}


def test_target_of_relocated_fields():
    import libbuild

    class Image:
        def __init__(self, mem):
            self.mem = mem

        def read(self, va, n):
            return self.mem[va:va + n]

    # call rel32 at 0x10: field 0x20 -> target 0x10 + 4 + 0x20; data dir32 at 0x30 = 0x1234
    mem = bytearray(0x40)
    struct.pack_into("<i", mem, 0x10, 0x20)
    struct.pack_into("<I", mem, 0x30, 0x1234)
    code = bytes(0x40)
    assert libbuild._target(Image(bytes(mem)), 0, 0x10, libbuild.REL32, code) == 0x34
    assert libbuild._target(Image(bytes(mem)), 0, 0x30, libbuild.DIR32, code) == 0x1234
    assert libbuild._target(Image(bytes(mem)), 0, 0x30, 0x07, code) is None
