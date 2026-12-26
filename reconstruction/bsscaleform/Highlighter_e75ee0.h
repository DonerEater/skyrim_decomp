// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the included header unmapped/support/Highlighter_e77b80.h, labelled there; the header bsscaleform/HighlighterPosIterator_e77690.h, cited in the labels, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Highlighter_e75ee0: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of Highlighter (unmapped/support/Highlighter_e77b80.h), which declares neither of the two functions; that they belong to it is a guess
// HighlighterPosIterator_e75ee0: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of HighlighterPosIterator (bsscaleform/HighlighterPosIterator_e77690.h), which lacks the constructor, the highlighter and the range
// HighlighterRangeIterator_e75ee0: GUESS(low) CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view of HighlighterRangeIterator, a class that no header of this repository has yet
// HighlightDesc_e75ee0, HighlightInfo_e75ee0: GUESS(low) STANDIN; partial views of HighlightDesc and HighlightInfo (unmapped/support/Highlighter_e77b80.h), which declare no constructors
// color, style, flags, enabled: GUESS(low); the names the same header gives them
// MakePosIterator, MakeRangeIterator, LoadRangee770e0, LoadRangee77200, kNoPosition, startPos, length, unk10, unk18, unk20, unk28, info, highlighter, position, end, range, index, mask, a_highlighter, a_position, a_end, a_mask: GUESS(low)
// Highlighter: from unmapped/support/Highlighter_e77b80.h, labelled there
// std::uint32_t, std::uint64_t, std::uint8_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Highlighter_e77b80.h"

// How a range of text is shown.
struct HighlightInfo_e75ee0
{
    // Shows nothing.
    HighlightInfo_e75ee0() : color(0), style(0), flags(0), enabled(0) {}

    std::uint32_t color;    // 00
    std::uint32_t style;    // 04
    std::uint32_t flags;    // 08
    std::uint8_t  enabled;  // 0C
};
static_assert(sizeof(HighlightInfo_e75ee0) == 0x10, "HighlightInfo_e75ee0 size");

// guess: a range of text and how it is shown.
struct HighlightDesc_e75ee0
{
    // An empty range without a position.
    HighlightDesc_e75ee0() : startPos(kNoPosition), length(0), unk10(kNoPosition), unk18(0), unk20(0), unk28(0) {}

    static constexpr std::uint64_t kNoPosition = 0xFFFFFFFFFFFFFFFF;

    std::uint64_t        startPos;  // 00
    std::uint64_t        length;    // 08
    std::uint64_t        unk10;     // 10; guess: a second position
    std::uint64_t        unk18;     // 18
    std::uint64_t        unk20;     // 20
    std::uint32_t        unk28;     // 28
    HighlightInfo_e75ee0 info;      // 2C
};
static_assert(offsetof(HighlightDesc_e75ee0, info) == 0x2C, "HighlightDesc_e75ee0::info offset");
static_assert(sizeof(HighlightDesc_e75ee0) == 0x40, "HighlightDesc_e75ee0 size");

// guess: goes through the positions of a text and knows what is highlighted at the current one.
class HighlighterPosIterator_e75ee0
{
public:
    // Starts at a_position with an empty range and calls LoadRangee770e0. The iteration ends at a_end.
    HighlighterPosIterator_e75ee0(const Highlighter* a_highlighter, std::uint64_t a_position, std::uint64_t a_end);  // compared: 0xe75ee0

    // Not reconstructed here (0xe770e0); guess: works out how the text at the position is shown. The result type is the one
    // that repository unit 0xe76010 declares; nothing here uses the result.
    std::uint64_t LoadRangee770e0();

    const Highlighter*   highlighter;  // 00
    std::uint64_t        position;     // 08
    std::uint64_t        end;          // 10
    HighlightDesc_e75ee0 range;        // 18
};
static_assert(offsetof(HighlighterPosIterator_e75ee0, range) == 0x18, "HighlighterPosIterator_e75ee0::range offset");

// guess: goes through the highlighted ranges of a text.
class HighlighterRangeIterator_e75ee0
{
public:
    // Starts at a_position with an empty range and calls LoadRangee77200.
    HighlighterRangeIterator_e75ee0(const Highlighter* a_highlighter, std::uint64_t a_position, std::uint32_t a_mask);  // compared: 0xe75f30

    void LoadRangee77200();  // callee at 0xe77200, not reconstructed here; guess: finds the next range that is wanted

    const Highlighter*   highlighter;  // 00
    std::uint64_t        position;     // 08
    std::uint64_t        index;        // 10
    HighlightDesc_e75ee0 range;        // 18
    std::uint32_t        mask;         // 58
};
static_assert(offsetof(HighlighterRangeIterator_e75ee0, mask) == 0x58, "HighlighterRangeIterator_e75ee0::mask offset");

// The highlighter with the functions that make its iterators.
class Highlighter_e75ee0 : public Highlighter
{
public:
    // An iterator over the positions from a_position to a_end.
    HighlighterPosIterator_e75ee0 MakePosIterator(std::uint64_t a_position, std::uint64_t a_end) const;  // compared: 0xe76fe0

    // An iterator over the ranges, with the given position and mask.
    HighlighterRangeIterator_e75ee0 MakeRangeIterator(std::uint64_t a_position, std::uint32_t a_mask) const;  // compared: 0xe77030
};
