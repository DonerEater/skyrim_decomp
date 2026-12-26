// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling decompilation code and symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace, TESObjectCELL, TESWorldSpace::cellMap, TESObjectCELL::formFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWorldSpace::Function1b4b50: GUESS(low); the name the merged header bsscript/ConsoleFunctions_371b90.h uses
// g_suppressCellCreation_tls_0x5d8: GUESS(low); the name the merged header skyrim/controls/TESDataHandler_1bb4e0.h uses
// BSReadLockGuard, BSReadWriteLock, g_lock31df4d0, BSTHashMap4b6800: from the included headers, labelled there
// a_x, a_y, kFlag3, HasFlag3, unk00, key, cell, guard: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock_ef20.h"
#include "../../bscore/BSTHashMap4b6800.h"

extern __declspec(thread) std::uint8_t g_suppressCellCreation_tls_0x5d8;

// A cell and the flags of its form.
class TESObjectCELL
{
public:
    static constexpr std::uint32_t kFlag3 = 3;

    // Whether bit 3 of the form flags is set.
    bool HasFlag3() const { return (formFlags >> kFlag3) & 1; }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formFlags;    // 10
};

// A world space and its map from cell coordinates to cells.
class TESWorldSpace
{
public:
    TESObjectCELL* Function1b4b50(std::int32_t a_x, std::int32_t a_y);  // compared: 0x1b4b50

    std::uint8_t                                    unk00[0x58];  // 00
    BSTHashMap4b6800<std::uint32_t, TESObjectCELL*> cellMap;      // 58
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "TESWorldSpace::cellMap offset");
