import sys
from pathlib import Path
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / 'tools'))
from line_numbers import line_numbers


class LineNumbers(unittest.TestCase):
    def test_every_offset_has_the_line_a_count_from_the_start_gives(self):
        for text in ('', '\n', 'one', 'one\n', '\n\ntwo\r\nthree\x0b\x0c\u2028four\n\n'):
            line_of = line_numbers(text)
            self.assertEqual([line_of(at) for at in range(len(text) + 1)],
                             [text.count('\n', 0, at) + 1 for at in range(len(text) + 1)])


if __name__ == '__main__':
    unittest.main()
