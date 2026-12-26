// Source exposure: mixed (the pinned image listing and its run-time type information; community headers and CrashLogger PDB names through the included headers).
// Code origin: the constructor adapted from the merged unit unmapped/support/FreeFunction_1298670 (0x1298670); the rest original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSReleaseNote: EXE_RTTI STANDIN; from the type name of the shared pointer's control block
// BSReleaseNote::BSReleaseNote, BSReleaseNote::Function12985c0, CreateReleaseNote1296d20: GUESS(low); the merged unmapped/support/FreeFunction_12985c0.h has the second as a free function on a class of its own
// BSReleaseNote::key, unk28, unk38, unk48, unk50, unk60, unk70, unk78, unk80, unk98, unkA8, a_key: GUESS(low); offsets from the constructor and from 0x12985c0
// operator new: from unmapped/support/BNETRequester_5f8e60.h; BSStringT_5f8e60: from unmapped/support/BSUserContent.h; BSTArray_ce0cb0: from bscore/BSTArray_ce0cb0.h; ContentKey5f59a0: from unmapped/support/FreeFunction_5f59a0.h; all labelled there
// Adapted bodies: BSReleaseNote::BSReleaseNote from Function1298670::Function1298670 of the merged unmapped/support/FreeFunction_1298670.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSTArray_ce0cb0.h"
#include "BNETRequester_5f8e60.h"
#include "BSUserContent.h"
#include "FreeFunction_5f59a0.h"

namespace BSPlatform
{
// The notes that come with a release of some content.
class BSReleaseNote
{
public:
    // Starts with empty texts and an empty list, takes over the key and resets the rest; unkA8 is left alone. The merged unit
    // 0x1298670 is the separate copy.
    explicit BSReleaseNote(ContentKey5f59a0 a_key)
    {
        key = a_key;
        Function12985c0();
    }

    void Function12985c0();  // callee at 0x12985c0; presumably resets everything but the key

    ContentKey5f59a0 key;                   // 00
    BSStringT_5f8e60 unk28;                 // 28
    BSStringT_5f8e60 unk38;                 // 38
    bool unk48;                             // 48
    BSStringT_5f8e60 unk50;                 // 50
    BSStringT_5f8e60 unk60;                 // 60
    std::uint32_t unk70;                    // 70
    std::uint64_t unk78;                    // 78
    BSTArray_ce0cb0<std::uint32_t> unk80;  // 80
    BSStringT_5f8e60 unk98;                 // 98
    std::uint64_t unkA8;                    // A8
};
static_assert(sizeof(BSReleaseNote) == 0xB0, "BSReleaseNote size");
static_assert(offsetof(BSReleaseNote, unk28) == 0x28, "BSReleaseNote::unk28 offset");
static_assert(offsetof(BSReleaseNote, unk38) == 0x38, "BSReleaseNote::unk38 offset");
static_assert(offsetof(BSReleaseNote, unk48) == 0x48, "BSReleaseNote::unk48 offset");
static_assert(offsetof(BSReleaseNote, unk50) == 0x50, "BSReleaseNote::unk50 offset");
static_assert(offsetof(BSReleaseNote, unk60) == 0x60, "BSReleaseNote::unk60 offset");
static_assert(offsetof(BSReleaseNote, unk70) == 0x70, "BSReleaseNote::unk70 offset");
static_assert(offsetof(BSReleaseNote, unk78) == 0x78, "BSReleaseNote::unk78 offset");
static_assert(offsetof(BSReleaseNote, unk80) == 0x80, "BSReleaseNote::unk80 offset");
static_assert(offsetof(BSReleaseNote, unk98) == 0x98, "BSReleaseNote::unk98 offset");
static_assert(offsetof(BSReleaseNote, unkA8) == 0xA8, "BSReleaseNote::unkA8 offset");
}  // namespace BSPlatform

// Creates an empty release note for the content that a_key stands for.
std::shared_ptr<BSPlatform::BSReleaseNote> CreateReleaseNote1296d20(ContentKey5f59a0 a_key);  // compared: 0x1296d20
