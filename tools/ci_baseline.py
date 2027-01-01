"""Download the results of an earlier verify run on main, to compare this run with.

    python tools/ci_baseline.py pr|push --out build/baseline

pr: main's newest results, whether that run passed or not, so a pull request isn't
blamed for something already broken on main. push: main's last run that passed, so a
regression stays red until it's fixed.

Only commits that are in HEAD's history count. Writes <out>/<module>/status.csv and the
run's commit to <out>/sha. Without usable results it writes nothing and still exits 0:
report_modules.sh then uses the committed progress/status.csv.

Needs `gh` with GH_TOKEN, and GITHUB_REPOSITORY.
"""
import argparse
import json
import os
import shutil
import subprocess
import sys
from pathlib import Path

ARTIFACT = "match-results"


def candidates(runs, kind, in_history):
    """Runs worth trying, in the API's order (newest first). A pull request's run is
    partial, and one from a fork's own `main` branch is listed under main too."""
    ok = ("success",) if kind == "push" else ("success", "failure")
    return [r for r in runs
            if r["event"] != "pull_request" and r["conclusion"] in ok and in_history(r["head_sha"])]


def _in_history(sha):
    return subprocess.run(["git", "merge-base", "--is-ancestor", sha, "HEAD"],
                          capture_output=True).returncode == 0


def _list_runs(repo):
    out = subprocess.run(
        ["gh", "api", f"repos/{repo}/actions/workflows/verify.yml/runs"
                      "?branch=main&status=completed&per_page=50"],
        capture_output=True, text=True, check=True).stdout
    return json.loads(out)["workflow_runs"]


def _download(repo, run_id, out):
    """False if the run has no results (nothing to verify, a failed build, expired)."""
    shutil.rmtree(out, ignore_errors=True)
    done = subprocess.run(["gh", "run", "download", str(run_id), "-R", repo,
                           "-n", ARTIFACT, "-D", str(out)], capture_output=True)
    return done.returncode == 0 and any(out.glob("*/status.csv"))


def fetch(kind, out, runs, in_history, download):
    """The run whose results are now in `out`, or None."""
    for r in candidates(runs, kind, in_history):
        if download(r["id"], out):
            (out / "sha").write_text(r["head_sha"] + "\n")
            return r
    shutil.rmtree(out, ignore_errors=True)
    return None


def main():
    p = argparse.ArgumentParser()
    p.add_argument("kind", choices=("pr", "push"))
    p.add_argument("--out", type=Path, required=True)
    args = p.parse_args()
    repo = os.environ["GITHUB_REPOSITORY"]
    try:
        run = fetch(args.kind, args.out, _list_runs(repo), _in_history,
                    lambda run_id, out: _download(repo, run_id, out))
    except (subprocess.CalledProcessError, OSError, ValueError, KeyError) as e:
        print(f"{type(e).__name__}: {e}")
        shutil.rmtree(args.out, ignore_errors=True)
        run = None
    if run:
        print(f"::notice title=Baseline::{run['head_sha'][:8]} ({run['conclusion']}) {run['html_url']}")
    else:
        print("::warning title=Baseline::no earlier results from main; using the committed status.csv")
    return 0


if __name__ == "__main__":
    sys.exit(main())
