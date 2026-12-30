"""uses_gl: the file's own flags, then the module's data/gl_files.txt."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "tools"))
import c5d  # noqa: E402


@pytest.fixture
def module(tmp_path, monkeypatch):
    class Module:
        data = tmp_path
    monkeypatch.setattr(c5d, "M", Module)
    c5d.gl_rule.cache_clear()
    yield tmp_path
    c5d.gl_rule.cache_clear()


def source(folder, name, flags=""):
    p = folder / f"{name}.cpp"
    p.write_text(f"// c5d-cflags: {flags}\nint x;\n" if flags else "int x;\n")
    return p


def test_no_list(module):
    assert c5d.uses_gl(source(module, "f_00600000"))
    assert not c5d.uses_gl(source(module, "f_00600010", "-/GL"))


def test_border_and_list(module):
    (module / "gl_files.txt").write_text("# note\nborder 0x00500000\nf_00600000  # why\n")
    assert c5d.uses_gl(source(module, "f_004fffff"))
    assert not c5d.uses_gl(source(module, "f_00500000"))
    assert c5d.uses_gl(source(module, "f_00600000"))
    assert c5d.uses_gl(source(module, "FStringA"))          # not named after an address


def test_own_flags_win(module):
    (module / "gl_files.txt").write_text("border 0x00500000\nf_00600000\n")
    assert not c5d.uses_gl(source(module, "f_00600000", "-/GL"))
    p = source(module, "f_00600010", "-/EHsc +/GL")
    assert c5d.uses_gl(p)
    assert c5d.flags_for(p, ["/O2", "/EHsc"]) == ["/O2"]    # /GL itself is added by the link


def test_border_needed(module):
    (module / "gl_files.txt").write_text("f_00600000\n")
    with pytest.raises(SystemExit):
        c5d.uses_gl(source(module, "f_00600000"))
