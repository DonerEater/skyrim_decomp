// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers).
// Code origin: original; the elements are written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element48d3e0, Element6443a0, Element7b6bb0, Element1574110, Element8581a0, Element8e87c0, Part8e87c0, unk00, unk04, unk08, unk0C, unk10, unk18, unk1C, unk20: GUESS(low) STANDIN; only what the compared functions show is known
// WorldLocation8581a0, position, space, location, WorldLocation8581a0::unk0C: GUESS(low) STANDIN; a partial view of BGSWorldLocation
// g_pointOrigin331c458: GUESS(low); the point (0, 0, 0)
// NiPoint3, MovementMessageWarpToLocation: declared in skyrim/ai/movement/MovementMessage_1217c00.h, labelled there
#pragma once

#include "../skyrim/ai/movement/MovementMessage_1217c00.h"
#include "BSTArray_ce0a20.h"

#include <cstdint>

// Two numbers that start at zero. NOTE: the second may be a pointer.
struct Element48d3e0
{
    Element48d3e0() :
        unk00(0),
        unk08(0)
    {
    }

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element48d3e0) == 0x10, "the step between two elements");

// Four numbers that start at zero. NOTE: each may be a pointer.
struct Element6443a0
{
    Element6443a0() :
        unk00(0),
        unk08(0),
        unk10(0),
        unk18(0)
    {
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Element6443a0) == 0x20, "the step between two elements");

// Two numbers that start at zero. NOTE: the first may be a pointer.
struct Element7b6bb0
{
    Element7b6bb0() :
        unk00(0),
        unk08(0)
    {
    }

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(Element7b6bb0) == 0x10, "the step between two elements");

// Two numbers that start at zero. NOTE: each may be a pointer.
struct Element1574110
{
    Element1574110() :
        unk00(0),
        unk08(0)
    {
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Element1574110) == 0x10, "the step between two elements");

extern const NiPoint3 g_pointOrigin331c458;  // data at 0x331c458

class TESForm;

// A position and the space that holds it. The merged BGSWorldLocation with this constructor stands in
// skyrim/ai/combat/CombatSearchLocation_822d20.h, which cannot be included here: it has a BSTArray of its own.
struct WorldLocation8581a0
{
    WorldLocation8581a0() :
        position(g_pointOrigin331c458),
        space(nullptr)
    {
    }

    NiPoint3      position;  // 00
    std::uint32_t unk0C;     // 0C
    TESForm*      space;     // 10
};
static_assert(sizeof(WorldLocation8581a0) == 0x18, "WorldLocation8581a0 size");

// A place in the world and a value about it, which starts at zero. The merged LocationRecord8558a0 of
// skyrim/ai/combat/LocationRecord8558a0_8558a0.h has the same members and starting values; its header cannot be
// included here for the same reason.
struct Element8581a0
{
    Element8581a0() :
        unk18(0.0f)
    {
    }

    WorldLocation8581a0 location;  // 00
    float               unk18;     // 18
    std::uint32_t       unk1C;     // 1C
};
static_assert(sizeof(Element8581a0) == 0x20, "the step between two elements");

// Four numbers; the first two have no first value.
struct Part8e87c0
{
    Part8e87c0() :
        unk10(0),
        unk18(0)
    {
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
};
static_assert(sizeof(Part8e87c0) == 0x20, "Part8e87c0 size");

// Two parts of the same kind.
struct Element8e87c0
{
    Part8e87c0 unk00;  // 00
    Part8e87c0 unk20;  // 20
};
static_assert(sizeof(Element8e87c0) == 0x40, "the step between two elements");
