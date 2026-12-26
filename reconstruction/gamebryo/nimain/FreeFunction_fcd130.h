// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through NiAVObject_f23b90.h community headers and the public Fallout 4, New Vegas and Fallout 3 sibling decompilations; the public New Vegas sibling decompilation, the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPick, PickObjects, pickType, sortType, intersectType, coordinateType, frontOnly, observeAppCullFlag, returnNormal, returnSmoothNormal, returnTexture, returnColor, root: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfcd130, Functionfcd210, kMinimumDistance, a_pick, a_origin, a_direction, a_distance, a_object, a_clearResults, a_append: GUESS(low) STANDIN
// NiAVObject, NiPoint3, NiPointer, g_pointOrigin331c458: labelled in gamebryo/nimain/NiAVObject_f23b90.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_f23b90.h"

// Shorter pick distances are ignored.
constexpr float kMinimumDistance = 1e-4f;

// RULE-EXCEPTION: R1, partial view of the class: NiPick_f1f8d0.h and unmapped/support/NiPick_f1f810.h have the class with its first members unnamed.
class NiPick
{
public:
    bool PickObjects(const NiPoint3& a_origin, const NiPoint3& a_direction, bool a_append);  // callee at 0xf1f920

    std::uint32_t         pickType;            // 00
    std::uint32_t         sortType;            // 04
    std::uint32_t         intersectType;       // 08
    std::uint32_t         coordinateType;      // 0C
    bool                  frontOnly;           // 10
    bool                  observeAppCullFlag;  // 11
    bool                  returnNormal;        // 12
    bool                  returnSmoothNormal;  // 13
    bool                  returnTexture;       // 14
    bool                  returnColor;         // 15
    NiPointer<NiAVObject> root;                // 18
};
static_assert(offsetof(NiPick, root) == 0x18, "NiPick::root offset");

// Picks along a ray in one object; guess: false when nothing within the distance is hit.
bool Functionfcd210(NiPick* a_pick, const NiPoint3& a_origin, const NiPoint3& a_direction, float a_distance, NiAVObject* a_object);  // callee at 0xfcd210

// Picks along a ray in one object. Very short distances pick nothing. On request the pick object first drops its root and runs an empty pick from the origin.
bool Functionfcd130(NiPick* a_pick, const NiPoint3& a_origin, const NiPoint3& a_direction, float a_distance, NiAVObject* a_object, bool a_clearResults);  // compared: 0xfcd130
