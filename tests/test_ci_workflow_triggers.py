import os
from pathlib import Path
import re
import subprocess
import sys
import tempfile
import unittest

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import pr_bot  # noqa: E402

WORKFLOWS = ROOT / '.github/workflows'


class PrCheckWorkflow(unittest.TestCase):
    text = (WORKFLOWS / 'pr-check.yml').read_text()

    def test_untrusted_compile_runs_under_pull_request_with_a_read_only_token(self):
        self.assertIn('\n  pull_request:', self.text)
        self.assertNotIn('pull_request_target', self.text)
        self.assertIn('permissions:\n  contents: read', self.text)
        self.assertNotIn('secrets.', self.text)

    def test_trusted_tools_come_from_the_base_revision(self):
        base = 'ref: ${{ github.event.pull_request.base.sha }}'
        shared = 'uses: ./.github/workflows/pr-paths.yml'
        self.assertEqual(self.text.count(base), 3)
        self.assertIn(shared, self.text)
        self.assertIn(shared, (WORKFLOWS / 'check.yml').read_text())
        self.assertEqual((WORKFLOWS / 'pr-paths.yml').read_text().count(base), 1)

    def test_both_jobs_exist_and_hash_blocks_only_through_regress(self):
        self.assertIn('\n  scope:', self.text)
        self.assertIn('\n  hash:', self.text)
        self.assertIn('ci_target_hash_check.py regress', self.text)
        self.assertIn('python tools/scope_check.py --base "$BASE_SHA" --head "$PR_HEAD"', self.text)

    def job(self, name):
        return self.text.split(f'\n  {name}:\n', 1)[1].split('\n  # A draft is not compiled', 1)[0]

    def fetch_script(self, name):
        """The lines of the job's step that fetches the PR head."""
        step = next(s for s in self.job(name).split('\n      - ') if 'git fetch' in s)
        lines = [line.strip() for line in step.split('run: |\n', 1)[1].splitlines()]
        return [line for line in lines if line and not line.startswith('#')]

    @unittest.skipIf(sys.platform == 'win32', 'the scope job runs its script in a Linux shell')
    def test_a_job_that_clones_without_old_files_has_all_it_reads_before_the_checks(self):
        env = {k: v for k, v in os.environ.items() if not k.startswith('GIT_')}
        env.update(GIT_CONFIG_GLOBAL=os.devnull, GIT_CONFIG_NOSYSTEM='1',
                   **{f'GIT_{who}_{key}': 'a@example.invalid' for who in ('AUTHOR', 'COMMITTER')
                      for key in ('NAME', 'EMAIL')})
        with tempfile.TemporaryDirectory() as tmp:
            source, clone = Path(tmp) / 'source', Path(tmp) / 'clone'

            def git(*args, cwd=source, **more):
                return subprocess.run(['git', *args], cwd=cwd, env={**env, **more}, check=True,
                                      capture_output=True, text=True).stdout.strip()

            def commit(branch, **files):
                for name, text in files.items():
                    (source / name).write_text(text)
                git('add', '-A')
                git('commit', '-qm', branch)
                return git('rev-parse', 'HEAD')

            source.mkdir()
            git('init', '-qb', 'main')
            git('config', 'uploadpack.allowFilter', 'true')
            git('config', 'uploadpack.allowAnySHA1InWant', 'true')
            commit('main', kept='kept', edited='before the fork', dropped='dropped')
            fork = commit('main', edited='at the fork')
            git('checkout', '-qb', 'pr')
            head = commit('pr', added='new in the PR', kept='changed in the PR')
            git('checkout', '-q', 'main')
            (source / 'dropped').unlink()
            base = commit('main', edited='on main since')
            for name in ('scope', 'hash'):
                self.assertIn('fetch-depth: 0\n          filter: blob:none\n', self.job(name).split('git fetch', 1)[0])
            # The checkout fetches every branch, so the commits of a PR from this repository are here already
            # and fetching its head brings none of its files.
            git('clone', '-q', '--no-tags', '--filter=blob:none', source.as_uri(), str(clone))
            script = '\n'.join(self.fetch_script('scope'))
            subprocess.run(['bash', '-ec', script], cwd=clone, check=True, capture_output=True,
                           env={**env, 'BASE_SHA': base, 'PR_HEAD': head})
            git('remote', 'set-url', 'origin', (Path(tmp) / 'gone').as_uri(), cwd=clone)
            for revision in (base, fork, head):
                for line in git('ls-tree', '-r', revision, cwd=clone).splitlines():
                    with self.subTest(revision=revision, line=line):
                        git('cat-file', '-e', line.split()[2], cwd=clone)

    def test_the_windows_job_fetches_the_same_files_and_stops_when_a_fetch_fails(self):
        lines = self.fetch_script('hash')
        guard = 'if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }'
        commands, check = lines[:-1], lines[-1]
        self.assertTrue(check.startswith('python tools/ci_target_hash_check.py prepare '))
        self.assertEqual(commands[1::2], [guard] * (len(commands) // 2))
        same = [line.replace('$env:', '$').replace('$mergeBase', '$merge_base') for line in commands[::2]]
        self.assertEqual(same, [line.replace('"', '').replace('merge_base=$(', '$merge_base = ').rstrip(')')
                                for line in self.fetch_script('scope')])

    def test_the_mapping_lane_replaces_scope_and_hash_for_a_mapping_only_pr(self):
        self.assertIn('\n  mapping:', self.text)
        self.assertIn('python tools/mapping_check.py --base', self.text)
        self.assertEqual(self.text.count("if: needs.shape.outputs.mapping != 'true'"), 2)
        self.assertEqual(self.text.count("if: needs.shape.outputs.mapping == 'true'"), 1)
        self.assertNotIn('secrets.', self.text)

    def test_a_draft_is_compiled_once_when_marked_ready(self):
        # Contributor PRs open as drafts; compiling the draft too would run the hash job twice per PR.
        hash_condition = self.text.split('\n  hash:', 1)[1].split('runs-on:', 1)[0]
        self.assertIn('!github.event.pull_request.draft', hash_condition)
        self.assertIn('ready_for_review', self.text.split('jobs:', 1)[0])


class CheckWorkflowCacheCleanup(unittest.TestCase):
    text = (WORKFLOWS / 'check.yml').read_text()

    def test_only_the_main_push_cleanup_job_may_delete_caches_and_it_runs_no_repository_code(self):
        self.assertEqual(self.text.count('actions: write'), 1)
        cleanup = self.text.split('\n  cache-cleanup:\n', 1)[1].split('\n  progress-report:\n', 1)[0]
        self.assertIn('actions: write', cleanup)
        self.assertIn("github.event_name == 'push' && github.ref == 'refs/heads/main'", cleanup)
        self.assertNotIn('checkout', cleanup)
        self.assertNotIn('python3 tools/', cleanup)

    def test_cleanup_keeps_a_few_recent_main_entries_of_each_cache_family(self):
        self.assertIn('prune scan-cache- 3', self.text)
        self.assertIn('prune trend-history- 3', self.text)
        self.assertIn('prune git-history- 2', self.text)
        self.assertIn('--ref "$GITHUB_REF"', self.text)

    def test_the_history_seed_is_renewed_daily_and_saved_under_the_key_it_is_looked_up_by(self):
        self.assertIn('id=$(date -u +%F)', self.text)
        self.assertEqual(self.text.count('key: git-history-${{ steps.day.outputs.id }}'), 2)

    def test_the_trend_history_is_restored_everywhere_and_saved_only_by_main(self):
        import sys
        sys.path.insert(0, str(WORKFLOWS.parents[1] / 'tools'))
        import ci_check
        steps = [s for s in self.text.split('\n      - ') if f'path: {ci_check.TREND_CHECKPOINT}' in s]
        self.assertEqual(['cache/restore@' in s for s in steps], [True, False])
        self.assertIn("if: github.event_name == 'push' && github.ref == 'refs/heads/main'", steps[1])
        self.assertIn('cache/save@', steps[1])


class MainRuns(unittest.TestCase):
    text = (WORKFLOWS / 'check.yml').read_text()

    def test_main_finishes_a_started_run_and_keeps_only_the_newest_waiting_commit(self):
        concurrency = self.text.split('\nconcurrency:\n', 1)[1].split('\npermissions:', 1)[0]
        self.assertIn('github.event.pull_request.number || (startsWith', concurrency)
        self.assertIn('&& github.sha) || github.ref }}', concurrency)
        self.assertIn("cancel-in-progress: ${{ github.event_name == 'pull_request' }}", concurrency)

    def test_only_the_squash_commit_that_a_record_commit_follows_is_not_checked(self):
        changes = self.text.split('\n  changes:\n', 1)[1].split('\n  check:\n', 1)[0]
        prefix = re.search(r"if: github\.event_name != 'push' \|\| "
                           r"!startsWith\(github\.event\.head_commit\.message, '([^']+)'\)", changes)[1]
        self.assertTrue(pr_bot.squash_message(1, 'someone', 1, [0x1000])[0].startswith(prefix))
        # A run that checks nothing must not take the waiting commit's place in main's group.
        self.assertIn(f"(startsWith(github.event.head_commit.message, '{prefix}') && github.sha)", self.text)
        for job in ('check', 'tests'):  # a job that does not need `changes` would run on that commit all the same
            self.assertIn('needs: changes\n', self.text.split(f'\n  {job}:\n', 1)[1].split('steps:', 1)[0])


class PublishWorkflow(unittest.TestCase):
    text = (WORKFLOWS / 'pages.yml').read_text()
    check = (WORKFLOWS / 'check.yml').read_text()

    def test_the_site_is_published_from_the_check_and_never_built_twice(self):
        self.assertIn('workflow_run:\n    workflows: [Infrastructure checks]', self.text)
        self.assertIn('name: Infrastructure checks\n', self.check)
        self.assertNotIn('actions/checkout', self.text)
        self.assertNotIn('ci_check.py', self.text)

    def test_only_a_site_whose_check_passed_on_a_main_push_is_published(self):
        self.assertIn("github.event.workflow_run.event == 'push'", self.text)
        self.assertIn('check.yml/runs?branch=main&event=push', self.text)
        # The upload follows the check in the same job, without `always()`, so a failed check leaves no site.
        job = self.check.split('\n  check:\n', 1)[1].split('\n  # Every main push saves', 1)[0]
        steps = job.split('\n      - ')
        ran = next(i for i, s in enumerate(steps) if 'tools/ci_check.py' in s)
        site = next(i for i, s in enumerate(steps) if 'name: checked-site' in s)
        self.assertLess(ran, site)
        self.assertIn("if: github.event_name == 'push'", steps[site])
        self.assertNotIn('always()', steps[site])
        self.assertNotIn('continue-on-error', job)
        self.assertIn('--name checked-site', self.text)


if __name__ == '__main__':
    unittest.main()
