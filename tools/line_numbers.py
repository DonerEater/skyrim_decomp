"""Line numbers of many offsets in one text."""
from bisect import bisect_left
import re


def line_numbers(text):
    """A function from an offset in `text` to its 1-based line, the same as `text.count('\\n', 0, offset) + 1`.

    Counting from the start for every offset is quadratic; a large generated header has thousands of them.
    """
    ends = [match.start() for match in re.finditer('\n', text)]
    return lambda offset: bisect_left(ends, offset) + 1
