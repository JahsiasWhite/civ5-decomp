"""Which earlier run tools/ci_baseline.py compares with."""
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "tools"))
import ci_baseline  # noqa: E402


def run(i, conclusion="success", event="push", sha=None):
    return {"id": i, "conclusion": conclusion, "event": event, "head_sha": sha or f"sha{i}"}


RUNS = [run(6, event="pull_request"), run(5, "cancelled"), run(4, "failure"),
        run(3, sha="elsewhere"), run(2, event="schedule"), run(1)]


def ids(kind):
    return [r["id"] for r in ci_baseline.candidates(RUNS, kind, lambda s: s != "elsewhere")]


def test_main_compares_with_runs_that_passed():
    assert ids("push") == [2, 1]


def test_pull_requests_also_use_a_failed_run():
    assert ids("pr") == [4, 2, 1]


def test_runs_without_results_are_passed_over(tmp_path):
    out = tmp_path / "baseline"

    def download(run_id, to):
        to.mkdir(exist_ok=True)
        return run_id == 1                      # a scheduled run with nothing to verify has none
    assert ci_baseline.fetch("push", out, RUNS, lambda s: True, download)["id"] == 1
    assert (out / "sha").read_text() == "sha1\n"
    assert ci_baseline.fetch("push", out, RUNS, lambda s: True, lambda *a: False) is None
    assert not out.exists()
