// Source exposure: mixed (the pinned image listing; the image's run-time type information for the class next to the function; through hkpMoppCode_10949f0.h and the headers it includes, the image's run-time type information, community declarations, CrashLogger PDB names, 2013 linker map names and names from the public sibling decompilations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TerminalUndo_b40ee0: STANDIN GUESS(low); presumably hkpRemoveTerminalsMoppModifier2, whose functions stand next to this one
// hkpMoppCode, data: from bshavok/hkpMoppCode_10949f0.h, labelled there
// RestoreCode, SavedByte, value, offset, savedBytes, savedByteCount, a_code: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpMoppCode_10949f0.h"

// Remembers bytes of the code that were changed.
class TerminalUndo_b40ee0
{
public:
    // A byte and its place in the code.
    struct SavedByte
    {
        std::uint32_t value : 8;
        std::uint32_t offset : 24;
    };
    static_assert(sizeof(SavedByte) == 0x4, "TerminalUndo_b40ee0::SavedByte size");

    // Writes the bytes back to their places.
    void RestoreCode(hkpMoppCode* a_code) const;  // compared: 0xb40ee0

    std::uint8_t unk00[0x18];     // 00
    SavedByte*   savedBytes;      // 18
    std::int32_t savedByteCount;  // 20
};
static_assert(offsetof(TerminalUndo_b40ee0, savedBytes) == 0x18, "TerminalUndo_b40ee0::savedBytes offset");
