// Source exposure: mixed (the pinned image listing and its class descriptions; CrashLogger PDB names; through bshavok/hkbBehaviorGraph.h and bshavok/hkaSkeleton_bfb070.h, CommonLibSSE-NG declarations and sibling declarations).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkbContext_b01df0: GUESS(low) STANDIN; partial view of hkbContext, a class CrashLogger names (gamebryo/nianimation/BSLimbIKModifierUtility_5527d0.h), which has the character only
// hkbCharacter_b01df0: GUESS(low) STANDIN; partial view of hkbCharacter, a class the image's type information names (unmapped/support/hkbCharacter_ad7c90.h), which cannot be included beside bshavok/hkbNode.h because both define hkStringPtr
// hkbCharacterSetup_b01df0: GUESS(low) STANDIN; partial view of hkbCharacterSetup, a class the image's type information names (unmapped/support/hkbCharacterSetup_afffe0.h), which cannot be included beside bshavok/hkbNode.h because both define hkReferencedObject
// hkbProjectData_b01df0: GUESS(low) STANDIN; partial view of hkbProjectData, a class the image's type information names, which has no class of its own here yet
// character, setup, behaviorGraph, projectData, worldFromModel, animationSkeleton: CRASHLOGGER_PDB(59818@2026.10.24); the image's own descriptions of these classes give the same names and offsets
// defaultEventMode: OBSERVED; the image's own description of hkbProjectData gives this name with the type and the offset
// GetBehaviorGraph, unk00, unk68: GUESS(low)
// hkbBehaviorGraph: from bshavok/hkbBehaviorGraph.h, labelled there
// hkaSkeleton, hkQsTransform: from bshavok/hkaSkeleton_bfb070.h and bshavok/hkQsTransform.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkaSkeleton_bfb070.h"
#include "../../bshavok/hkbBehaviorGraph.h"

// What a character takes from its project: only the default event mode.
class hkbProjectData_b01df0
{
public:
    std::uint64_t unk00[5];          // 00
    std::int8_t   defaultEventMode;  // 28
};
static_assert(offsetof(hkbProjectData_b01df0, defaultEventMode) == 0x28, "hkbProjectData_b01df0::defaultEventMode offset");

// What a character is set up with: only its skeleton.
class hkbCharacterSetup_b01df0
{
public:
    std::uint64_t unk00[4];           // 00
    hkaSkeleton*  animationSkeleton;  // 20
};
static_assert(offsetof(hkbCharacterSetup_b01df0, animationSkeleton) == 0x20, "hkbCharacterSetup_b01df0::animationSkeleton offset");

// The character that a behaviour graph drives.
class hkbCharacter_b01df0
{
public:
    // The behaviour graph of this character.
    hkbBehaviorGraph* GetBehaviorGraph() const { return behaviorGraph; }

    std::uint64_t             unk00[10];       // 00
    hkbCharacterSetup_b01df0* setup;           // 50
    hkbBehaviorGraph*         behaviorGraph;   // 58
    hkbProjectData_b01df0*    projectData;     // 60
    std::uint64_t             unk68[4];        // 68
    hkQsTransform*            worldFromModel;  // 88
};
static_assert(offsetof(hkbCharacter_b01df0, setup) == 0x50, "hkbCharacter_b01df0::setup offset");
static_assert(offsetof(hkbCharacter_b01df0, worldFromModel) == 0x88, "hkbCharacter_b01df0::worldFromModel offset");

// What the nodes of a graph are given with each call.
class hkbContext_b01df0
{
public:
    hkbCharacter_b01df0* character;                 // 00
};
