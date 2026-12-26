// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSSaveLoadBuffer, AllocateBuffer, pBuffer: from BGSUnloadedFormBuffer_63b0a0.h, labelled there
// SavedBuffer638800, FormBuffer638800, Copy, a_source, data, place, scope, size, sizeLength, unk00, unk10, unk18, version, kSaveContext: GUESS(low)
// Function6143c0, SaveVariableSizedValueToBuffer, MemoryContextScope: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextScope.h"
#include "BGSUnloadedFormBuffer_63b0a0.h"

// The part of the buffer with a form's data that the compared code uses.
class FormBuffer638800
{
public:
    std::uint8_t  unk00[8];  // 00
    const char*   data;      // 08
    std::uint32_t unk10;     // 10
    std::uint32_t size;      // 14
    std::uint64_t unk18;     // 18
    std::uint8_t  version;   // 20
};
static_assert(offsetof(FormBuffer638800, version) == 0x20, "FormBuffer638800::version offset");

class SavedBuffer638800 : public BGSSaveLoadBuffer
{
public:
    // Keeps a copy of a form's data.
    void Copy(const FormBuffer638800& a_source);  // compared: 0x638800
};
