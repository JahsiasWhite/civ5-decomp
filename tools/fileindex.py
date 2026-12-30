"""Facts about files, remembered between `c5d match` runs.

A match has to know every source's flags, includes and symbols to find the few files its
target is connected to. Reading them all took about 30 s a run; nearly all are unchanged,
so what was worked out for a file is kept with its mtime and size, and used again while
both are the same.

Only facts from a single file's contents belong here. Anything that depends on other files
(which header an #include finds) is worked out again in every run. The index is dropped
when one of the tools that fill it changes, and it is safe to delete. CI never has one.
"""
import hashlib
import os
import pickle
import threading
import time
from contextlib import contextmanager
from pathlib import Path

RACY_NS = 2 * 10 ** 9       # a file this new could change again without its mtime moving
TOOLS = ("fileindex.py", "objcache.py", "binfmt.py", "pch.py", "c5d.py")
_index = None


class _Index:
    def __init__(self, path):
        self.path = Path(path)
        here = Path(__file__).resolve().parent
        self.version = hashlib.sha256(b"".join((here / t).read_bytes() for t in TOOLS)).hexdigest()
        self.old = {}
        self.now = {}               # path -> (mtime, size, facts), checked in this run
        self.racy = set()
        self.changed = False
        try:
            with open(self.path, "rb") as fh:
                version, files = pickle.load(fh)
            if version == self.version:
                self.old = files
        except Exception:           # missing, cut short or from another Python: start over
            pass

    def facts(self, path):
        entry = self.now.get(path)
        if entry is None:
            st = os.stat(path)
            entry = self.old.get(path)
            if entry is None or entry[:2] != (st.st_mtime_ns, st.st_size):
                entry = (st.st_mtime_ns, st.st_size, {})
            if time.time_ns() - st.st_mtime_ns < RACY_NS:
                self.racy.add(path)
            self.now[path] = entry
        return entry[2]

    def save(self):
        if not self.changed:
            return
        files = {p: e for p, e in self.old.items() if p not in self.now and os.path.exists(p)}
        files.update((p, e) for p, e in self.now.items() if e[2] and p not in self.racy)
        tmp = self.path.with_name(f"{self.path.name}.{os.getpid()}.{threading.get_ident()}.tmp")
        try:
            self.path.parent.mkdir(parents=True, exist_ok=True)
            with open(tmp, "wb") as fh:
                pickle.dump((self.version, files), fh, pickle.HIGHEST_PROTOCOL)
            os.replace(tmp, self.path)
        except OSError:             # another worker has it open: its copy will do
            tmp.unlink(missing_ok=True)


@contextmanager
def using(path):
    """Use the index at `path` inside this block, and save it at the end. Files must not
    change meanwhile (each is checked once)."""
    global _index
    outer, _index = _index, _Index(path)
    try:
        yield
    finally:
        index, _index = _index, outer
        index.save()


def of(path, what, fn):
    """fn(), a fact about the contents of the file at `path`, or its remembered value."""
    index = _index
    if index is None:
        return fn()
    facts = index.facts(str(path))
    if what not in facts:
        facts[what] = fn()
        index.changed = True
    return facts[what]
