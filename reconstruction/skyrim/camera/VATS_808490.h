// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgscamerashot.cpp:330 (the name VATS_GetTargetPercentagePos)
// VATS, VATS::VATSMode, VATS_MODE, kNone, kKillCam: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// VATSLocation::VATS_GetTargetPercentagePos (VATS::GetTargetPercentagePos here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// g_vats31a5720: GUESS(low); named as in ActorUpdater_7839c0.h and ReadyWeaponHandler_7b38d0.h
// a_percentage, VATS::unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPoint3_331c458.h"

enum class VATS_MODE : std::uint32_t
{
    kNone = 0,
    kKillCam = 4
};

// Partial view: only the mode and the call the units use are named.
class VATS
{
public:
    // The point at a percentage of the way between the two actors.
    NiPoint3 GetTargetPercentagePos(float a_percentage);  // callee at 0x808490

    std::uint8_t unk00[0x20];  // 00
    VATS_MODE    VATSMode;     // 20
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS::VATSMode offset");

extern VATS* g_vats31a5720;  // data at 0x31a5720
