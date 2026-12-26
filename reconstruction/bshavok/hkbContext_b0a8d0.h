// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the partial views of the character classes follow bshavok/hkbCharacter_b17330.h of pull request 4108, commit 37670cbba4, same contributor, MIT
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbContext, hkbCharacter, hkbCharacterSetup: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the code uses are declared
// character, footIkDriver, setup, worldFromModel, animationSkeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as plain pointers
// hkaSkeleton, hkbFootIkDriver, hkbGeneratorOutput: EXE_RTTI STANDIN; partial views; the merged hkaSkeleton_bfb070.h and BShkbAnimationGraph_bcb0f0.h declare two of them with other members
// hkbContext::Functionacaea0, hkbFootIkDriver::Functionad4290, hkbGeneratorOutput::Functionaeca70: GUESS(low); placeholder names; the merged leaves for 0xad4290 and 0xaeca70 have placeholder owners and leave out what the callers here need
// FootIkArray_b0a8d0: STANDIN GUESS(low); partial view of the array the driver hands out
// a_target, unk00, unk08, unk38, unk48, unk58: GUESS(low); unknown members are named by offset
// hkTimerCommandAdd, g_timerEnd, hkVector4: from hkbWorld_ad98a0.h and hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"
#include "../unmapped/support/hkbWorld_ad98a0.h"

// The array the foot placement driver hands out: its data and its size.
struct FootIkArray_b0a8d0
{
    void*        unk00;  // 00
    std::int32_t unk08;  // 08
};
static_assert(offsetof(FootIkArray_b0a8d0, unk08) == 0x08, "FootIkArray_b0a8d0::unk08 offset");

class hkbFootIkDriver
{
public:
    FootIkArray_b0a8d0& Functionad4290();  // callee at 0xad4290: gives the array at 0x10
};

class hkaSkeleton
{
public:
    std::uint8_t unk00[0x38];  // 00
    void*        unk38;        // 38
};
static_assert(offsetof(hkaSkeleton, unk38) == 0x38, "hkaSkeleton::unk38 offset");

class hkbCharacterSetup
{
public:
    std::uint8_t unk00[0x20];        // 00
    hkaSkeleton* animationSkeleton;  // 20
};
static_assert(offsetof(hkbCharacterSetup, animationSkeleton) == 0x20, "hkbCharacterSetup::animationSkeleton offset");

// An animated character.
class hkbCharacter
{
public:
    std::uint8_t       unk00[0x40];     // 00
    hkbFootIkDriver*   footIkDriver;    // 40
    std::uint8_t       unk48[0x8];      // 48
    hkbCharacterSetup* setup;           // 50
    std::uint8_t       unk58[0x30];     // 58
    void*              worldFromModel;  // 88
};
static_assert(offsetof(hkbCharacter, footIkDriver) == 0x40, "hkbCharacter::footIkDriver offset");
static_assert(offsetof(hkbCharacter, setup) == 0x50, "hkbCharacter::setup offset");
static_assert(offsetof(hkbCharacter, worldFromModel) == 0x88, "hkbCharacter::worldFromModel offset");

class hkbContext
{
public:
    // callee at 0xacaea0; a guess: the up vector of the character's world, or of its project data when it has no world
    const hkVector4& Functionacaea0() const;

    hkbCharacter* character;  // 00
};

struct hkbGeneratorOutput
{
    void Functionaeca70(hkbGeneratorOutput& a_target);  // callee at 0xaeca70; a guess: copies this output to a_target
};
