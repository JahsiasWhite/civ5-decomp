"""The file index: remembered facts are used only while the file is unchanged."""
import os
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

import fileindex  # noqa: E402
import objcache  # noqa: E402

FLAGS = ["/c", "/O2"]


def write(p, text, age=60):
    p.parent.mkdir(parents=True, exist_ok=True)
    p.write_text(text)
    t = time.time_ns() - age * 10 ** 9
    os.utime(p, ns=(t, t))


def size_of(index, p, calls):
    def fn():
        calls.append(p.name)
        return len(p.read_text())
    with fileindex.using(index):
        return fileindex.of(p, "size", fn)


def test_remembered_until_the_file_changes(tmp_path):
    index, f, calls = tmp_path / "i.pkl", tmp_path / "a.txt", []
    write(f, "one")
    assert [size_of(index, f, calls) for _ in range(3)] == [3, 3, 3]
    assert len(calls) == 1
    write(f, "three", age=50)
    assert size_of(index, f, calls) == 5
    write(f, "seven", age=40)                       # same size, new mtime
    size_of(index, f, calls)
    assert len(calls) == 3


def test_a_file_just_written_is_not_remembered(tmp_path):
    index, f, calls = tmp_path / "i.pkl", tmp_path / "a.txt", []
    write(f, "one", age=0)
    size_of(index, f, calls)
    size_of(index, f, calls)
    assert len(calls) == 2


def test_broken_or_outdated_index_is_ignored(tmp_path, monkeypatch):
    index, f, calls = tmp_path / "i.pkl", tmp_path / "a.txt", []
    write(f, "one")
    index.write_bytes(b"junk")
    assert size_of(index, f, calls) == 3
    monkeypatch.setattr(fileindex, "TOOLS", ("fileindex.py",))      # another tool version
    assert size_of(index, f, calls) == 3
    assert len(calls) == 2


def test_keys_follow_header_edits_and_new_headers(tmp_path):
    index, src = tmp_path / "i.pkl", tmp_path / "modules/exe/src/auto/a.cpp"
    write(tmp_path / "include/A.h", '#include "B.h"\n')
    write(tmp_path / "include/B.h", "struct B {};\n")
    write(src, '#include "A.h"\n')

    def key():
        with objcache.frozen(), fileindex.using(index):
            k = objcache.key(tmp_path, "cl.exe", FLAGS, src)
        assert k == objcache.key(tmp_path, "cl.exe", FLAGS, src)    # the same without an index
        return k

    keys = [key(), key()]
    assert keys[0] == keys[1]
    write(tmp_path / "include/B.h", "struct B { int x; };\n", age=50)
    keys.append(key())
    write(tmp_path / "modules/exe/include/B.h", "struct B2 {};\n")  # one that could shadow it
    keys.append(key())
    write(tmp_path / "modules/exe/src/auto/A.h", "// next to the source\n")
    keys.append(key())
    write(src, '#include "A.h"\nint f();\n', age=50)
    keys.append(key())
    assert len(set(keys)) == 5
