"""The `unfixed-functions` label on merged PRs that left functions out."""
from datetime import datetime, timedelta, timezone
from pathlib import Path
import tempfile
import unittest
from unittest import mock

from test_pr_bot import FakeBot
import claims
import pr_bot
import unfixed_label

HEAD = 'a' * 40


def claim(author, entries, age=timedelta(), assignees=()):
    at = (datetime.now(timezone.utc) - age).isoformat()
    return claims.parse_issue(dict(number=7, title='claim: b x', body='```\nskyrim-claim-v1 b\n'
                                   + '\n'.join(f'0x{r:x}' for r in entries) + '\n```',
                                   user={'login': author}, assignees=[{'login': a} for a in assignees],
                                   updated_at=at))


class CommentTests(unittest.TestCase):
    def sticky(self, verdicts, merge=True):
        decision = dict(blocked=None, merge=merge, verdicts=verdicts)
        return pr_bot.finish_sticky(HEAD, {}, decision)[0]

    def test_merge_that_leaves_functions_out_names_them(self):
        body = self.sticky({'4096': 'matched', '8192': 'fail:compile', '48': 'fail:review'})
        self.assertEqual(unfixed_label.TAG.findall(body), ['30 2000'])
        self.assertIn('follow-up PR', body)

    def test_no_tag_without_a_merge_or_a_failure(self):
        held = self.sticky({'48': 'fail:review'}, merge=False)
        self.assertIsNone(unfixed_label.TAG.search(held))
        self.assertIn('push a fix', held)
        self.assertIsNone(unfixed_label.TAG.search(self.sticky({'48': 'matched'})))

    def test_a_cut_comment_keeps_the_tag_within_the_limit(self):
        footer = unfixed_label.tag(range(256))
        body = pr_bot.sticky_body(HEAD, 'word\n' * 20000, footer=footer)
        self.assertLessEqual(len(body), pr_bot.GITHUB_COMMENT_LIMIT)
        self.assertIn(footer, body)


class LabelTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.bot = FakeBot(Path(tmp.name))

    def edits(self):
        return [argv for argv in self.bot.calls if argv[:3] == ['gh', 'pr', 'edit']]

    def test_only_a_tagged_comment_is_labelled(self):
        self.bot.label_unfixed(5, 'Merged and recorded: 0x30.')
        self.assertEqual(self.edits(), [])
        self.bot.label_unfixed(5, 'x\n<!-- pr-refused 30 -->')
        self.assertEqual(self.edits()[0][-2:], ['--add-label', unfixed_label.LABEL])

    def test_posting_the_final_comment_labels_a_merged_pr(self):
        self.bot.say = lambda *a, **k: None
        state = pr_bot.State(self.bot.work, 5, HEAD)
        state.set('merged', True)
        self.bot.post_final_comment(state, 5, 'x\n<!-- pr-refused 30 -->', True)
        self.assertEqual(len(self.edits()), 1)


class SweepTests(unittest.TestCase):
    def sweep(self, items, matched=(), comments=None):
        self.removed = []
        if comments is None:
            comments = [dict(body='<!-- pr-bot -->\n<!-- pr-refused 30 2000 -->', user={'login': 'merger'})]

        def run(*args):
            if args[:2] == ('pr', 'list'):
                return [dict(number=5, author=dict(login='Author'), mergedBy=dict(login='merger'))]
            if 'DELETE' in args:
                self.removed.append(args[-1])
                return []
            return [comments]
        github = mock.Mock()
        github.open_claims.return_value = items
        public = dict(functions=[dict(rva=r, status='matched') for r in matched])
        return unfixed_label.sweep(github, public, run=run)

    def test_label_stays_while_the_author_claims_an_unmatched_function(self):
        self.assertEqual(self.sweep([claim('author', [0x30])]), ([], 0))
        self.assertEqual(self.sweep([claim('other', [0x2000], assignees=['Author'])], matched=[0x30]), ([], 0))
        self.assertEqual(self.removed, [])

    def test_label_goes_when_every_function_is_matched(self):
        self.assertEqual(self.sweep([claim('author', [0x30, 0x2000])], matched=[0x30, 0x2000]), ([5], 0))
        self.assertTrue(self.removed[0].endswith(f'/5/labels/{unfixed_label.LABEL}'))

    def test_label_goes_when_the_claim_lapsed_or_was_released(self):
        self.assertEqual(self.sweep([claim('author', [0x30], age=claims.CLAIM_LAPSE * 2)]), ([5], 0))
        self.assertEqual(self.sweep([]), ([5], 0))
        self.assertEqual(self.sweep([claim('other', [0x30])]), ([5], 0))

    def test_label_stays_when_no_trusted_comment_names_the_functions(self):
        forged = dict(body='<!-- pr-bot -->\n<!-- pr-refused 30 -->', user={'login': 'stranger'},
                      author_association='NONE')
        self.assertEqual(self.sweep([], comments=[forged]), ([], 0))
        self.assertEqual(self.sweep([], comments=[]), ([], 0))


if __name__ == '__main__':
    unittest.main()
