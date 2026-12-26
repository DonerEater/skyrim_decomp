"""Give-up records: format, leak rules, the tool, the surfaces and the contributor scope."""
import json
from pathlib import Path
import subprocess
import sys
import tempfile
import unittest
from unittest import mock

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'tools'))
import giveup  # noqa: E402
import lint_reconstruction  # noqa: E402
import pr_bot  # noqa: E402

BUILD = 'sse-steam-1-7-104'


def record(**extra):
    base = dict(category='register-schedule', tried=['reordered the two locals', 'moved the null test'],
                still_differs='callee-saved registers are chosen differently in the second loop',
                suspected_cause='inline expansion order in the helper', best_similarity=93.3,
                similarity_basis='aligned shape similarity', model='claude-sonnet-5-5', harness='near-pilot',
                lane='internal', best_code=dict(kind='none'))
    base.update(extra)
    return base


class Repo(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.root = Path(self.tmp.name)
        (self.root / 'builds').mkdir()
        (self.root / 'builds/target.json').write_text(json.dumps(dict(build_id=BUILD)))

    def tearDown(self):
        self.tmp.cleanup()


class Records(unittest.TestCase):
    def test_a_good_record_has_no_problems(self):
        self.assertEqual(giveup.record_problems(record()), [])

    def test_the_category_is_from_the_fixed_list(self):
        self.assertEqual(giveup.record_problems(record(category='bad-luck')), ['category'])
        for category in giveup.CATEGORIES:
            self.assertEqual(giveup.record_problems(record(category=category)), [])

    def test_instructions_bytes_and_paths_are_refused_as_words(self):
        for text in ('mov eax, [rcx+8] replaces the load', 'the bytes 48 8b 01 48 8b 41 08 48 89 44 24 20 48 83 ec 28 differ',
                     'see /Users/someone/work for it', 'line one\nline two', 'it is `a` code span'):
            self.assertTrue(giveup.record_problems(record(still_differs=text)), text)
        self.assertTrue(giveup.record_problems(record(tried=['lea rax, [rsp+20h] was tried'])))

    def test_limits(self):
        self.assertIn('still_differs-too-long', giveup.record_problems(record(still_differs='x ' * 300)))
        self.assertIn('tried-list', giveup.record_problems(record(tried=[])))
        self.assertIn('best-similarity', giveup.record_problems(record(best_similarity=120)))
        self.assertIn('lane', giveup.record_problems(record(lane='robot')))
        self.assertIn('missing-key', giveup.record_problems({'category': 'other'}))

    def test_the_pointer_to_the_best_code_is_a_local_folder_or_a_note_never_a_path_out(self):
        ok_local = dict(kind='local', ref='.local/giveups/sse-steam-1-7-104/1004350/1')
        self.assertEqual(giveup.record_problems(record(best_code=ok_local)), [])
        self.assertEqual(giveup.record_problems(record(best_code=dict(kind='note', ref='docs/cookbook-notes/1004350-lag-bone.md'))), [])
        for bad in (dict(kind='local', ref='/Users/x/best'), dict(kind='local', ref='.local/giveups/../../x'),
                    dict(kind='note', ref='docs/other.md'), dict(kind='none', ref='x'), dict(kind='code', ref='x')):
            self.assertTrue(giveup.record_problems(record(best_code=bad)), bad)


class Tool(Repo):
    def test_add_show_list_and_repeats(self):
        path, added = giveup.add(self.root, '0x1004350', record())
        self.assertTrue(added)
        self.assertEqual(path.relative_to(self.root).as_posix(), f'data/giveups/{BUILD}/1004350.json')
        self.assertEqual(giveup.validate(path.relative_to(self.root).as_posix(), path.read_text(), BUILD), [])
        self.assertEqual(giveup.add(self.root, '0x1004350', record())[1], False)
        giveup.add(self.root, '0x1004350', record(model='claude-opus-5-5', best_similarity=96))
        shown = '\n'.join(giveup.lines_for(self.root, ['0x1004350']))
        self.assertIn('Earlier give-ups for 0x1004350', shown)
        self.assertIn('best 96%', shown)
        self.assertIn('tried: reordered the two locals; moved the null test', shown)
        self.assertEqual(giveup.brief(self.root, '0x1004350'), '2 earlier give-ups: register-schedule (best 96%)')
        self.assertEqual(giveup.brief(self.root, '0x2000'), '')
        self.assertEqual(giveup.lines_for(self.root, ['0x2000']), [])

    def test_an_invalid_record_is_not_written(self):
        with self.assertRaises(ValueError):
            giveup.add(self.root, '0x1004350', record(still_differs='mov eax, ecx'))
        self.assertFalse((self.root / 'data/giveups').exists())

    def test_a_file_edited_by_hand_is_refused_by_validate(self):
        path, _ = giveup.add(self.root, '0x1004350', record())
        name = path.relative_to(self.root).as_posix()
        doc = json.loads(path.read_text())
        self.assertIn('format', giveup.validate(name, json.dumps(doc), BUILD))
        doc['rva'] = '0x1004351'
        self.assertIn('identity', giveup.validate(name, giveup.dump(doc), BUILD))
        self.assertIn('bad-name', giveup.validate('data/giveups/x.json', giveup.dump(doc), BUILD))
        self.assertEqual(giveup.validate(name, 'not json', BUILD), ['not-json'])

    def test_keep_best_copies_the_files_and_points_at_them(self):
        src = self.root / 'U.cpp'
        src.write_text('int x;\n')
        ref = giveup.keep_best(self.root, '0x1004350', [src])
        self.assertEqual(ref, dict(kind='local', ref=f'.local/giveups/{BUILD}/1004350/1'))
        self.assertEqual(giveup.keep_best(self.root, '0x1004350', [src])['ref'], f'.local/giveups/{BUILD}/1004350/2')
        self.assertTrue((self.root / ref['ref'] / 'U.cpp').is_file())

    def test_check_command(self):
        giveup.add(self.root, '0x1004350', record())
        self.assertEqual(giveup.main(['--root', str(self.root), 'check']), 0)
        (self.root / f'data/giveups/{BUILD}/1004350.json').write_text('{}')
        self.assertEqual(giveup.main(['--root', str(self.root), 'check']), 1)

    def test_every_committed_record_is_valid(self):
        self.assertEqual(giveup.main(['check']), 0)

    def test_public_draft_and_history_share_the_giveup_identity(self):
        (self.root / 'data').mkdir()
        (self.root / 'data/progress.json').write_text('{"functions": []}')
        source = self.root / 'Toy.cpp'
        source.write_text('// Source exposure: black-box\n// 0x1000 Toy\n\nint Toy() { return 2; }\n')
        data = record(best_similarity=97)
        path, added = giveup.add(self.root, '0x1000', data, draft_from=source)
        self.assertTrue(added)
        self.assertFalse(giveup.add(self.root, '0x1000', data, draft_from=source)[1])
        draft = giveup.draft_path(self.root, BUILD, '0x1000')
        name = draft.relative_to(self.root).as_posix()
        self.assertEqual(draft.read_text(), giveup.draft_line(data) + '\n' + source.read_text())

        def read(name):
            path = self.root / name
            return path.read_bytes() if path.is_file() else None

        self.assertEqual(giveup.pair_problems(self.root, [name], read, set(), BUILD), [])
        matched = {(BUILD, '0x1000')}
        self.assertEqual(giveup.pair_problems(self.root, [name], read, matched, BUILD),
                         [(name, ['draft-target-or-status'])])
        self.assertEqual(giveup.retire(self.root, BUILD, '0x1000'), [name, path.relative_to(self.root).as_posix()])
        self.assertFalse(draft.exists())
        self.assertEqual(giveup.load(self.root, '0x1000')[0]['best_code'], dict(kind='draft-history', ref=name))
        self.assertEqual(giveup.pair_problems(self.root, [name], read, matched, BUILD), [])

    def test_invalid_public_source_leaves_existing_pair_untouched(self):
        (self.root / 'data').mkdir()
        (self.root / 'data/progress.json').write_text('{"functions": []}')
        source = self.root / 'Toy.cpp'
        source.write_text('// Source exposure: black-box\n// 0x1000 Toy\nint Toy() { return 2; }\n')
        path, _ = giveup.add(self.root, '0x1000', record(), draft_from=source)
        draft = giveup.draft_path(self.root, BUILD, '0x1000')
        before = draft.read_bytes(), path.read_bytes()
        with source.open('a') as stream:
            stream.write('// ' + 'mov' + ' eax, ecx\n')
        with self.assertRaisesRegex(ValueError, 'asm-mnemonic'):
            giveup.add(self.root, '0x1000', record(best_similarity=99), draft_from=source)
        self.assertEqual((draft.read_bytes(), path.read_bytes()), before)

    def test_the_unverified_mark_does_not_hide_a_higher_scoring_draft(self):
        # A published draft without the mark still guards against a lower score with it (#2163), and
        # republishing the same draft with the mark is a repeat, not a second record.
        (self.root / 'data').mkdir()
        (self.root / 'data/progress.json').write_text('{"functions": []}')
        source = self.root / 'Toy.cpp'
        source.write_text('// Source exposure: black-box\n// 0x1000 Toy\n\nint Toy() { return 2; }\n')
        basis = 'aligned matching bytes of the shared draft, from a fresh compare'
        giveup.add(self.root, '0x1000', record(best_similarity=90, similarity_basis=basis), draft_from=source)
        with self.assertRaisesRegex(ValueError, 'higher-scoring public draft'):
            giveup.add(self.root, '0x1000', record(best_similarity=80, similarity_basis=basis + giveup.UNVERIFIED),
                       draft_from=source)
        marked = record(best_similarity=90, similarity_basis=basis + giveup.UNVERIFIED)
        self.assertFalse(giveup.add(self.root, '0x1000', marked, draft_from=source)[1])
        self.assertEqual(len(giveup.load(self.root, '0x1000')), 1)

    def test_header_only_changes_are_checked_with_the_draft(self):
        (self.root / 'data').mkdir()
        (self.root / 'data/progress.json').write_text('{"functions": []}')
        source = self.root / 'Toy.cpp'
        source.write_text('// Source exposure: black-box\n// 0x1000 Toy\n'
                          '#include "Toy.h"\nint Toy() { return Value; }\n')
        (self.root / 'Toy.h').write_text('// Source exposure: black-box\n// Value: OBSERVED\n'
                                         'const int Value = 2;\n')
        giveup.add(self.root, '0x1000', record(), draft_from=source)
        name = f'drafts/{BUILD}/include/1000/Toy.h'
        header = self.root / name

        def read(member):
            path = self.root / member
            return path.read_bytes() if path.is_file() else None

        self.assertEqual(giveup.pair_problems(self.root, [name], read, set(), BUILD), [])
        header.write_text('// Source exposure: black-box\nconst int Value = 2;\n')
        self.assertEqual(giveup.pair_problems(self.root, [name], read, set(), BUILD), [(name, ['draft-header'])])
        header.unlink()
        self.assertEqual(giveup.pair_problems(self.root, [name], read, set(), BUILD),
                         [(f'drafts/{BUILD}/1000.cpp', ['draft-includes'])])

    def test_a_draft_that_adapts_a_library_needs_its_line(self):
        for repo, (line, _path, _copyright) in lint_reconstruction.LIBRARY_NOTICES.items():
            licence = lint_reconstruction.COMMUNITY_LICENCES[repo]

            def text(notice, repo=repo, licence=licence):
                return (f'// {notice}\n// Source exposure: black-box\n// Value: COMMUNITY({repo}@0123abc, {licence})\n'
                        'const int Value = 2;\n').encode()
            name = f'drafts/{BUILD}/include/1000/Toy.h'
            self.assertEqual(giveup.draft_problems(name, text(line)), [], repo)
            self.assertEqual(giveup.draft_problems(name, text(lint_reconstruction.SPDX_MIT)), ['draft-header'], repo)


class Revision(Repo):
    """Reading drafts and records from a commit."""
    def setUp(self):
        super().setUp()
        self.git('init', '-q')
        self.name = f'{giveup.DRAFT_DIR}/{BUILD}/1a2b30.cpp'

    def git(self, *args, stdin=None):
        return subprocess.run(['git', '-c', 'user.name=Fixture', '-c', 'user.email=test@example.invalid',
                               '-c', 'commit.gpgsign=false', *args], cwd=self.root, check=True, input=stdin,
                              capture_output=True).stdout.decode().strip()

    def commit(self, files):
        for name, (mode, blob) in files.items():
            oid = self.git('hash-object', '-w', '--stdin', stdin=blob)
            self.git('update-index', '--add', '--cacheinfo', f'{mode},{oid},{name}')
        self.git('commit', '-qm', 'files')
        return self.git('rev-parse', 'HEAD')

    def test_text_missing_linked_and_oversized_files(self):
        shared, big, link = 'reconstruction/main/a.h', self.name.replace('1a2b30', '2a2b30'), self.name.replace('1a', '3a')
        head = self.commit({self.name: ('100644', b'one\n'), shared: ('100644', b'two\n\n'), link: ('120000', b'elsewhere'),
                            big: ('100644', b'x' * (1024 * 1024 + 1)), self.name + '.sh': ('100755', b'run\n')})
        with giveup.blob_reader(self.root, head) as read:
            self.assertEqual(read(self.name), b'one\n')
            for refused in (big, link, self.name + '.sh', 'reconstruction/main'):
                with self.subTest(refused), self.assertRaises(ValueError):
                    read(refused)
            self.assertEqual(read(shared), b'two\n\n')  # a refused blob leaves the next answer in step
            self.assertIsNone(read(self.name.replace('1a', '4a')))
            self.assertIsNone(read('reconstruction/main/b.h'))

    def test_the_number_of_git_processes_does_not_grow_with_the_files(self):
        names = [f'{giveup.DRAFT_DIR}/{BUILD}/{n:x}.cpp' for n in range(0x1000, 0x1020)]
        head = self.commit({name: ('100644', name.encode()) for name in names})
        with mock.patch.object(subprocess, 'Popen', wraps=subprocess.Popen) as started:
            with giveup.blob_reader(self.root, head) as read:
                self.assertEqual([read(name) for name in names], [name.encode() for name in names])
        self.assertEqual(started.call_count, 2)


class Surfaces(Repo):
    def test_the_unit_sheet_lists_earlier_give_ups_first(self):
        import unit_skeleton
        giveup.add(self.root, '0x1000', record())
        unit = dict(compiled='reconstruction/a/B.cpp', dir=self.root, brief='', task={'build_id': BUILD})
        fn = dict(rva='0x1000', size=10, community_name='B::f')
        sheet = unit_skeleton.function_sheet(unit, fn, repo=self.root)
        self.assertLess(sheet.index('Earlier give-ups for 0x1000'), sheet.index('## Signature and registers'))

    def test_contrib_next_row_and_claims_check_show_them(self):
        import claims
        giveup.add(self.root, '0x1000', record())
        self.assertIn('1 earlier give-up', giveup.brief(self.root, '0x1000'))
        self.assertTrue(hasattr(claims, 'main'))


class Release(Repo):
    def test_release_with_a_category_writes_the_record_from_the_last_compare(self):
        import contrib
        import types
        private = self.root / 'private'
        task = private / 'tasks' / 't1'
        task.mkdir(parents=True)
        (task / 'last-compare.json').write_text(json.dumps(dict(
            model='claude-sonnet-5-5', functions=[dict(rva='0x1000')],
            progress={'0x1000': dict(metric='aligned_matching_bytes', value=90, total=100)})))
        said = []
        ctx = types.SimpleNamespace(repo=self.root, private=private, cli='./sr', say=said.append)
        args = types.SimpleNamespace(category='control-flow', tried=['a short try'], still_differs='the loop exits elsewhere',
                                     suspected_cause='a different loop shape', note=None)
        from unittest import mock
        with mock.patch.object(contrib, 'load_config', lambda c: {}):
            path = contrib.file_giveup(ctx, 0x1000, args)
        rec = giveup.load(self.root, '0x1000')[0]
        self.assertEqual((rec['best_similarity'], rec['lane'], rec['harness'], rec['model']),
                         (90.0, 'contributor', 'sr', 'claude-sonnet-5-5'))
        self.assertEqual(path, f'data/giveups/{BUILD}/1000.json')
        args.still_differs = 'mov eax, ecx'
        with mock.patch.object(contrib, 'load_config', lambda c: {}), self.assertRaises(contrib.Stop):
            contrib.file_giveup(ctx, 0x2000, args)

    def release(self, rva, progress=None, **given):
        """file_giveup for `rva` with one task whose last compare measured `progress`; the written record."""
        import contrib
        import types
        from unittest import mock
        private = self.root / 'private'
        task = private / 'tasks' / f't{rva:x}'
        task.mkdir(parents=True, exist_ok=True)
        (task / 'last-compare.json').write_text(json.dumps(dict(
            model='claude-sonnet-5-5', functions=[dict(rva=f'0x{rva:x}')],
            progress={f'0x{rva:x}': progress} if progress else {})))
        ctx = types.SimpleNamespace(repo=self.root, private=private, cli='./sr', say=lambda *a: None)
        args = types.SimpleNamespace(category='control-flow', tried=['a short try'], still_differs='the loop exits elsewhere',
                                     suspected_cause='a different loop shape', note=None, **given)
        with mock.patch.object(contrib, 'load_config', lambda c: {}):
            contrib.file_giveup(ctx, rva, args)
        return giveup.load(self.root, f'0x{rva:x}')[-1]

    def test_a_typed_aligned_score_must_agree_with_the_measured_one(self):
        # #2163: the explicit 84 was written although the compare measured 21 of 100.
        import contrib
        aligned = dict(metric='aligned_matching_bytes', value=21, total=100, best=30)
        with self.assertRaises(contrib.Stop) as caught:
            self.release(0x1000, aligned, best_similarity=84.0)
        self.assertIn('21 of 100 (21%)', str(caught.exception.args))
        self.assertIn('30 of 100 (30%)', str(caught.exception.args))
        with self.assertRaises(contrib.Stop):
            self.release(0x1000, aligned, best_similarity=84.0, similarity_basis='aligned matching bytes')
        self.assertEqual(giveup.load(self.root, '0x1000'), [])
        # The measured value, the task's best or a one-decimal rounding of either is accepted and labelled.
        rec = self.release(0x1000, aligned, best_similarity=30.0)
        self.assertEqual((rec['best_similarity'], rec['similarity_basis']),
                         (30.0, 'best aligned matching bytes over the task compares'))
        rec = self.release(0x1100, dict(aligned, value=7, total=71, best=7), best_similarity=9.9)
        self.assertEqual(rec['similarity_basis'], 'aligned matching bytes of the last compare')

    def test_every_task_that_measured_the_function_is_a_receipt(self):
        # Two tasks measured the RVA; the task `release` adds (t1000, sorted last) lists it unmeasured.
        # That one must not erase the others' measurements, and a score from either compare is accepted.
        import contrib
        private = self.root / 'private'
        for name, value in (('contrib-a', 21), ('practice-a', 40)):
            task = private / 'tasks' / name
            task.mkdir(parents=True)
            (task / 'last-compare.json').write_text(json.dumps(dict(
                model='claude-sonnet-5-5', functions=[dict(rva='0x1000')],
                progress={'0x1000': dict(metric='aligned_matching_bytes', value=value, total=100)})))
        with self.assertRaises(contrib.Stop) as caught:
            self.release(0x1000, None, best_similarity=84.0)
        self.assertIn('21 of 100 (21%)', str(caught.exception.args))
        self.assertIn('40 of 100 (40%)', str(caught.exception.args))
        for score in (21.0, 40.0):
            rec = self.release(0x1000, None, best_similarity=score)
            self.assertEqual(rec['similarity_basis'], 'aligned matching bytes of the last compare')

    def test_another_measure_is_kept_and_an_unmeasured_aligned_score_is_unverified(self):
        aligned = dict(metric='aligned_matching_bytes', value=21, total=100)
        rec = self.release(0x1000, aligned, best_similarity=84.0, similarity_basis='aligned shape similarity')
        self.assertEqual((rec['best_similarity'], rec['similarity_basis']), (84.0, 'aligned shape similarity'))
        rec = self.release(0x1200, None, best_similarity=84.0, similarity_basis='aligned matching bytes')
        self.assertEqual(rec['similarity_basis'], 'aligned matching bytes (unverified)')
        rec = self.release(0x1300, None, best_similarity=84.0)
        self.assertEqual(rec['similarity_basis'], 'explicit value (unverified)')
        # A score for a shared draft (--draft-from) is not this task's compare: no receipts, so unverified.
        # The most common published draft basis still fits the 80-character cap with the mark.
        import contrib
        draft = 'aligned matching bytes of the shared draft, from a fresh compare'
        self.assertEqual(contrib.explicit_basis(84.0, draft, {}), draft + ' (unverified)')
        self.assertEqual(giveup.text_problems(draft + ' (unverified)', 80), [])
        with self.assertRaises(contrib.Stop):
            contrib.explicit_basis(84.0, 'aligned matching bytes ' + 'x' * 60, {})

    def test_a_measured_score_is_labelled_by_the_metric_that_produced_it(self):
        rec = self.release(0x1000, dict(metric='compared_code_bytes', value=50, total=100))
        self.assertEqual((rec['best_similarity'], rec['similarity_basis']),
                         (50.0, 'compared code bytes of the last compare'))

    def test_stated_counts_must_give_the_score(self):
        rec = dict(category='control-flow', tried=['a short try'], still_differs='the loop exits elsewhere',
                   suspected_cause='a different loop shape', model='m', harness='sr', lane='contributor',
                   best_code=dict(kind='none'), best_similarity=8.0, similarity_basis='aligned matching bytes 15 of 188')
        self.assertEqual(giveup.record_problems(rec), [])
        rec['best_similarity'] = 84.0
        self.assertEqual(giveup.record_problems(rec), ['similarity-basis-counts'])
        rec['similarity_basis'] = 'aligned_matching_bytes 54/80 alone, 70/80 in task'
        rec['best_similarity'] = 87.5
        self.assertEqual(giveup.record_problems(rec), [])
        rec['similarity_basis'] = 'aligned shape similarity 3 of 4'
        self.assertEqual(giveup.record_problems(rec), [])

    def test_the_documented_drafter_credit_becomes_a_model_id(self):
        import contrib
        import types
        from unittest import mock
        private = self.root / 'private'
        (private / 'tasks').mkdir(parents=True)
        ctx = types.SimpleNamespace(repo=self.root, private=private, cli='./sr', say=lambda *a: None)
        args = types.SimpleNamespace(category='control-flow', tried=['a short try'], still_differs='the loop exits elsewhere',
                                     suspected_cause='a different loop shape', note=None)
        credit = {'drafted_by': 'Some Person, assisted by claude-haiku-5-5 and claude-sonnet-5-5.'}
        with mock.patch.object(contrib, 'load_config', lambda c: credit):
            contrib.file_giveup(ctx, 0x1000, args)
        self.assertEqual(giveup.load(self.root, '0x1000')[0]['model'], 'claude-haiku-5-5+claude-sonnet-5-5')
        self.assertEqual(contrib.giveup_model('claude-opus-5-5'), 'claude-opus-5-5')
        self.assertEqual(contrib.giveup_model('a, assisted by gpt-6.2-sol'), 'gpt-6.2-sol')
        self.assertEqual(contrib.giveup_model(''), 'unknown')

    def test_the_add_command_runs_without_draft_options(self):
        code = giveup.main(['--root', str(self.root), 'add', '0x1000', '--category', 'control-flow',
                            '--tried', 'a short try', '--still-differs', 'the loop exits elsewhere',
                            '--suspected-cause', 'a different loop shape', '--model', 'claude-haiku-5-5',
                            '--harness', 'sr.cmd', '--lane', 'contributor'])
        self.assertEqual(code, 0)
        self.assertEqual(giveup.load(self.root, '0x1000')[0]['model'], 'claude-haiku-5-5')


class Scope(unittest.TestCase):
    def test_a_contributor_pr_may_carry_a_record_but_no_other_data_file(self):
        self.assertTrue(pr_bot.in_scope('data/giveups/sse-steam-1-7-104/1004350.json'))
        self.assertFalse(pr_bot.in_scope('data/giveups/sse-steam-1-7-104/../progress.json'))
        self.assertFalse(pr_bot.in_scope('data/giveups/sse-steam-1-7-104/1004350.txt'))
        self.assertFalse(pr_bot.in_scope('data/progress.json'))

    def test_records_alone_take_the_notes_lane(self):
        rows = [dict(filename='data/giveups/sse-steam-1-7-104/1004350.json', status='added')]
        self.assertTrue(pr_bot.notes_lane(rows))
        self.assertFalse(pr_bot.notes_lane(rows + [dict(filename='tools/x.py', status='added')]))
        draft = dict(filename=f'drafts/{BUILD}/1000.cpp', status='added')
        self.assertTrue(pr_bot.in_scope(draft['filename']))
        self.assertTrue(pr_bot.notes_lane(rows + [draft]))
        self.assertFalse(pr_bot.in_scope(f'drafts/{BUILD}/1000.txt'))

    def test_the_scope_job_regex_matches_the_bot_rule(self):
        import scope_check
        for name in (f'data/giveups/{BUILD}/1004350.json', f'data/giveups/{BUILD}/1004350.txt'):
            self.assertEqual(bool(scope_check.OUTSIDE_RECONSTRUCTION.fullmatch(name)), pr_bot.in_scope(name))

    def test_the_bot_validates_a_record_in_the_notes_checks(self):
        class Bot:
            def head_blob(self, head, name):
                return {'good': giveup.dump(dict(schema=1, build_id=BUILD, rva='0x1004350', records=[record()])).encode(),
                        'bad': b'{}'}[self.kind]
        for kind, expect in (('good', []), ('bad', ['shape'])):
            bot = Bot()
            bot.kind = kind
            found = pr_bot.Bot.note_problems(bot, 'head', [dict(filename=f'data/giveups/{BUILD}/1004350.json', status='added')])
            self.assertEqual([codes for _n, codes in found], [expect] if expect else [])



class UnionTests(unittest.TestCase):
    NAME = f'data/giveups/{BUILD}/3298d0.json'

    def doc(self, *records, rva='0x3298d0'):
        return giveup.dump(dict(schema=1, build_id=BUILD, rva=rva, records=list(records)))

    def test_main_first_then_the_prs_new_records(self):
        mine, theirs = record(model='a'), record(model='b')
        merged = giveup.union_records(self.doc(mine), self.doc(theirs), self.NAME)
        self.assertEqual(json.loads(merged)['records'], [theirs, mine])
        self.assertEqual(giveup.validate(self.NAME, merged), [])

    def test_a_record_main_already_extends_is_dropped(self):
        older = record(tried=['a'])
        newer = dict(older, tried=['a', 'b'])
        self.assertEqual(json.loads(giveup.union_records(self.doc(older), self.doc(newer)))['records'], [newer])
        other_model = dict(older, model='x')
        self.assertFalse(giveup.extends(other_model, newer))
        self.assertFalse(giveup.extends(dict(older, tried=['b']), newer))

    def test_unsafe_inputs_return_none(self):
        base = self.doc(record())
        self.assertIsNone(giveup.union_records('{', base))
        self.assertIsNone(giveup.union_records('[]', base))
        self.assertIsNone(giveup.union_records(self.doc(record(), rva='0x10'), base))
        self.assertIsNone(giveup.union_records(base.replace('"records": [', '"records": 3, "x": ['), base))
        full = self.doc(*[record(model=f'm{i}') for i in range(giveup.MAX_RECORDS)])
        self.assertIsNone(giveup.union_records(self.doc(record(model='new')), full))
        self.assertIsNone(giveup.union_records(base, base, 'data/giveups/elsewhere.json'))

if __name__ == '__main__':
    unittest.main()
