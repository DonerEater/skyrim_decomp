// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL_2bf7f0: STANDIN EXE_RTTI; the cell, whose functions surround this one. The merged TESObjectCELL_2bf750.h has cellFlags at the same place
// cellFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// kIsInteriorCell, kCanTravelFromHere: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetCanTravelFromHere, unk00, a_canTravel: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectCELL_2bf7f0
{
public:
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;
    // Has the opposite meaning for an interior.
    static constexpr std::uint16_t kCanTravelFromHere = 1 << 2;

    void SetCanTravelFromHere(bool a_canTravel);  // compared: 0x2bf7f0

    std::uint8_t  unk00[0x40];  // 00
    std::uint16_t cellFlags;    // 40
};
static_assert(offsetof(TESObjectCELL_2bf7f0, cellFlags) == 0x40, "cellFlags offset");
