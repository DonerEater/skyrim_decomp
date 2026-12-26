// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_140da0000_b_o2.cpp:285 and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::CalculateLOSLocation, from f4blk_140da0000_b_o2.cpp:285.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_b_o2.cpp:285
// z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// translate, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::CalculateLOSLocation, ACTOR_LOS_LOCATION, kOrigin, kEyes, kHead, kTorso, kLowerBody, aeLocation, result, node, Actor::GetCurrentHeight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// isLow, height, kLowHeightFraction, kHeadHeightFraction, kTorsoHeightFraction, kLowerBodyHeightFraction: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../skyrim_shared/actors/Actor_785fe0.h"

// The point of an actor that a line of sight is drawn to.
enum ACTOR_LOS_LOCATION : std::int32_t
{
    kOrigin,
    kEyes,
    kHead,
    kTorso,
    kLowerBody
};

// What is left of the body height while Function3ccaa0 holds.
constexpr float kLowHeightFraction = 0.57f;

// Where the points sit, as shares of the body height, when the node is missing.
constexpr float kHeadHeightFraction = 0.85f;

constexpr float kTorsoHeightFraction = 0.5f;

constexpr float kLowerBodyHeightFraction = 0.15f;

// The body height, lowered in the poses Function3ccaa0 tells about.
inline float Actor::GetCurrentHeight() const
{
    bool  isLow = Function3ccaa0();
    float height = GetHeight();
    if (isLow) {
        height *= kLowHeightFraction;
    }
    return height;
}
