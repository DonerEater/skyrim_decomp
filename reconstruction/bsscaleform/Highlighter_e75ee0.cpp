// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included header unmapped/support/Highlighter_e77b80.h, labelled there; the header bsscaleform/HighlighterPosIterator_e77690.h, cited in the labels, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe75ee0 HighlighterPosIterator_e75ee0::HighlighterPosIterator_e75ee0
// 0xe75f30 HighlighterRangeIterator_e75ee0::HighlighterRangeIterator_e75ee0
// 0xe76fe0 Highlighter_e75ee0::MakePosIterator
// 0xe77030 Highlighter_e75ee0::MakeRangeIterator
// CI hash: 0xe75ee0 ??0HighlighterPosIterator_e75ee0@@QEAA@PEBVHighlighter@@_K1@Z
// CI hash: 0xe76fe0 ?MakePosIterator@Highlighter_e75ee0@@QEBA?AVHighlighterPosIterator_e75ee0@@_K0@Z
// CI hash: 0xe77030 ?MakeRangeIterator@Highlighter_e75ee0@@QEBA?AVHighlighterRangeIterator_e75ee0@@_KI@Z
// Adapted bodies: none.
// std::uint32_t, std::uint64_t: the standard library's own names
#include "Highlighter_e75ee0.h"

// Starts at a_position with an empty range and calls LoadRangee770e0. The iteration ends at a_end.
HighlighterPosIterator_e75ee0::HighlighterPosIterator_e75ee0(const Highlighter* a_highlighter, std::uint64_t a_position, std::uint64_t a_end) :
    highlighter(a_highlighter),
    position(a_position),
    end(a_end)
{
    LoadRangee770e0();
}

// Starts at a_position with an empty range and calls LoadRangee77200.
HighlighterRangeIterator_e75ee0::HighlighterRangeIterator_e75ee0(const Highlighter* a_highlighter, std::uint64_t a_position, std::uint32_t a_mask) :
    highlighter(a_highlighter),
    position(a_position),
    index(0),
    mask(a_mask)
{
    LoadRangee77200();
}

// An iterator over the positions from a_position to a_end.
HighlighterPosIterator_e75ee0 Highlighter_e75ee0::MakePosIterator(std::uint64_t a_position, std::uint64_t a_end) const
{
    return HighlighterPosIterator_e75ee0(this, a_position, a_end);
}

// An iterator over the ranges, with the given position and mask.
HighlighterRangeIterator_e75ee0 Highlighter_e75ee0::MakeRangeIterator(std::uint64_t a_position, std::uint32_t a_mask) const
{
    return HighlighterRangeIterator_e75ee0(this, a_position, a_mask);
}
