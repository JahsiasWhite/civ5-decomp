"""connected_files, whole and limited to a number of steps (match --quick)."""
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "tools"))
import c5d  # noqa: E402

# a calls b, b calls c, c calls d; e is on its own
CALLS = {"a": {"b"}, "b": {"c"}, "c": {"d"}, "d": set(), "e": set()}
SYMS = {n: i for i, n in enumerate(CALLS, 1)}
FILES = [(Path(f"{n}.cpp"), None) for n in CALLS]


@pytest.fixture(autouse=True)
def graph(monkeypatch):
    defines = [{n} for n in CALLS]
    refs = list(CALLS.values())
    users = {n: {i for i, m in enumerate(CALLS) if n == m or n in CALLS[m]} for n in CALLS}
    monkeypatch.setattr(c5d, "_symbol_graph", lambda per_file, syms: (defines, refs, users))


def near(name, hops=None):
    return "".join(p.stem for p, _ in c5d.connected_files(FILES, SYMS, {SYMS[name]}, hops=hops))


def test_everything_connected():
    assert near("a") == near("d") == "abcd"
    assert near("e") == "e"


def test_limited_steps():
    assert near("b", 0) == "b"
    assert near("b", 1) == "abc"
    assert near("a", 1) == "ab"
    assert near("a", 2) == "abc"


def test_unknown_address():
    assert c5d.connected_files(FILES, SYMS, {99}) == FILES
    with pytest.raises(SystemExit):
        c5d.connected_files(FILES, SYMS, {99}, hops=1)


def test_legacy_copies(monkeypatch):
    # old/x defines c's address under another name and calls y; old/z is unrelated
    calls = {**CALLS, "x": {"y"}, "y": set(), "z": set()}
    syms = {n: i for i, n in enumerate(calls, 1)} | {"x": SYMS["c"]}
    old = Path("old")
    files = FILES + [(old / "x.cpp", None), (Path("y.cpp"), None), (old / "z.cpp", None)]
    users = {n: {i for i, m in enumerate(calls) if n == m or n in calls[m]} for n in calls}
    monkeypatch.setattr(c5d, "_symbol_graph",
                        lambda per_file, syms: ([{n} for n in calls], list(calls.values()), users))

    def around(copies_in):
        kept = c5d.connected_files(files, syms, set(), seeds=["a.cpp"], copies_in=copies_in)
        return "".join(p.stem for p, _ in kept)
    assert around(None) == "abcd"
    assert around(old) == "abcdxy"
