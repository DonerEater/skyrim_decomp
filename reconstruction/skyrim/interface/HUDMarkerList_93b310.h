// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names, used by the included bscore/BSTArray_ce0cb0.h).
// Code origin: written from the pinned image listing; the script value and the array come from the included headers, the point follows CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: NiPoint3::NiPoint3 (include/RE/N/NiPoint3.h:8, MIT)
// HUDMarkerList, HUDMarkerList::HUDMarkerList: GUESS(low) STANDIN; the class is not identified, only that code next to the merged Compass and EnemyHealth units uses its object
// NiPoint3, NiPoint3::NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// arguments, positions, unk14A0, unk14B8, markerCount, unk14C0, kMaxMarkers, kArgumentsPerMarker: GUESS(low)
// GFxValue, BSTArray_ce0cb0: from bsscaleform/GFxValue.h and bscore/BSTArray_ce0cb0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0cb0.h"
#include "../../bsscaleform/GFxValue.h"

// A position. The merged headers that give it this constructor also declare classes that have nothing to do with this unit.
class NiPoint3
{
public:
    // Starts at the origin.
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The markers that the compass shows. guess: the meaning of the members, from the function at 0x93c540, which adds a marker: it stops at
// 48 markers and fills four script values for each one.
class HUDMarkerList
{
public:
    static constexpr std::size_t kMaxMarkers = 48;
    static constexpr std::size_t kArgumentsPerMarker = 4;

    // Starts without markers.
    HUDMarkerList();  // compared: 0x93b310

    GFxValue               arguments[(kMaxMarkers + 1) * kArgumentsPerMarker];  // 0000, room for one marker more than the positions
    NiPoint3               positions[kMaxMarkers];                              // 1260
    BSTArray_ce0cb0<void*> unk14A0;                                             // 14A0, the type of its items is a guess
    float                  unk14B8;                                             // 14B8
    std::uint32_t          markerCount;                                         // 14BC
    std::uint32_t          unk14C0;                                             // 14C0
};
static_assert(offsetof(HUDMarkerList, positions) == 0x1260, "HUDMarkerList::positions offset");
static_assert(offsetof(HUDMarkerList, unk14A0) == 0x14A0, "HUDMarkerList::unk14A0 offset");
static_assert(offsetof(HUDMarkerList, unk14B8) == 0x14B8, "HUDMarkerList::unk14B8 offset");
static_assert(offsetof(HUDMarkerList, markerCount) == 0x14BC, "HUDMarkerList::markerCount offset");
static_assert(offsetof(HUDMarkerList, unk14C0) == 0x14C0, "HUDMarkerList::unk14C0 offset");
