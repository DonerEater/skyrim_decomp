// Source exposure: mixed (CommonLibSSE-NG declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BShkbAnimationGraph, hkbCharacter, hkbCharacterSetup, hkbBehaviorGraph: STANDIN EXE_RTTI; partial views, only the members the code reads
// characterInstance, behaviorGraph, setup, animationSkeleton, isActive, hkaSkeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); plain pointers here, some are counted ones there
// BSFixedString, a_variableName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3, x, y, z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkbAnimationGraph::Functionbcc750, BShkbAnimationGraph::Functionbd35a0, BShkbAnimationGraph::Functionbd55e0, GetLane, Lane, a_vector, a_value, value, found, unk000, unk160, unk00, unk58, unk28: GUESS(low)
// hkVector4: from bshavok/hkVector4.h, labelled there
// The merged BShkbAnimationGraph headers of this directory do not declare the character setup together with the behavior graph, so the classes are declared again.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bshavok/hkVector4.h"

class BSFixedString;
class hkaSkeleton;

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class hkbCharacterSetup
{
public:
    std::uint8_t       unk00[0x20];        // 00
    const hkaSkeleton* animationSkeleton;  // 20
    std::uint8_t       unk28[0x40];        // 28
};
static_assert(offsetof(hkbCharacterSetup, animationSkeleton) == 0x20, "hkbCharacterSetup::animationSkeleton offset");
static_assert(sizeof(hkbCharacterSetup) == 0x68, "hkbCharacterSetup size");

class hkbCharacter
{
public:
    std::uint8_t       unk00[0x50];  // 00
    hkbCharacterSetup* setup;        // 50
    std::uint8_t       unk58[0x48];  // 58
};
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");
static_assert(sizeof(hkbCharacter) == 0xA0, "hkbCharacter size");

class hkbBehaviorGraph
{
public:
    std::uint8_t unk00[0x12C];  // 000
    bool         isActive;      // 12C
};
static_assert(offsetof(hkbBehaviorGraph, isActive) == 0x12C, "hkbBehaviorGraph::isActive offset");

class BShkbAnimationGraph
{
public:
    // Whether the character has an animation skeleton and the behavior graph is active.
    bool Functionbcc750() const;  // compared: 0xbcc750
    // Reads a graph variable as a point; the point stays as it was when the variable is not found.
    bool Functionbd35a0(const BSFixedString& a_variableName, NiPoint3& a_value);  // compared: 0xbd35a0
    // Presumably copies a graph variable of four floats and says whether it exists.
    bool Functionbd55e0(const BSFixedString& a_variableName, hkVector4& a_value);  // callee at 0xbd55e0

    std::uint8_t      unk000[0xC0];       // 000
    hkbCharacter      characterInstance;  // 0C0
    std::uint8_t      unk160[0xA8];       // 160
    hkbBehaviorGraph* behaviorGraph;      // 208
};
static_assert(offsetof(BShkbAnimationGraph, characterInstance) == 0xC0, "BShkbAnimationGraph::characterInstance offset");
static_assert(offsetof(BShkbAnimationGraph, behaviorGraph) == 0x208, "BShkbAnimationGraph::behaviorGraph offset");

// One lane of a four-float vector.
template <int Lane>
inline float GetLane(const hkVector4& a_vector)
{
    const __m128 value = _mm_load_ps(a_vector.quad);  // Havok vectors are four-float SSE values
    return _mm_cvtss_f32(_mm_shuffle_ps(value, value, _MM_SHUFFLE(Lane, Lane, Lane, Lane)));  // the lane as a scalar
}
