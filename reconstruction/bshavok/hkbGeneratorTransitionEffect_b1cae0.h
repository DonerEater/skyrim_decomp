// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: written from the pinned image listing; the function follows the shape of hkbModifierGenerator_b03a80::sub_140A27C10 (merged bshavok/hkbModifierGenerator_b03a80.cpp, project code, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGeneratorTransitionEffect_b1cae0, hkbTransitionEffect_b1cae0: EXE_RTTI STANDIN; views of the two classes with all their members; the merged hkbGeneratorTransitionEffect_adfc00.h, hkbGeneratorTransitionEffect_b1c7d0.h and hkbTransitionEffect.h name them by offset or leave them unknown
// hkbGeneratorTransitionEffect_b1cae0::sub_140A40B40: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger name with its old-build address; the class's table holds the function in slot 9
// selfTransitionMode, eventMode, defaultEventMode, transitionGenerator, blendInDuration, blendOutDuration, syncToGeneratorStartTime, fromGenerator, toGenerator, timeInTransition, duration, effectiveBlendInDuration, effectiveBlendOutDuration, toGeneratorState, echoTransitionGenerator, echoToGenerator, justActivated, updateActiveNodes, stage: OBSERVED; names and offsets from the image's reflection data
// hkbTransitionEffect_b1cae0::Functionb002f0: GUESS(low); the merged skyrim/magic/hkbBlendingTransitionEffect_b002f0.h declares it on another class of transition effects, not a base of this one
// ChildInfo_b1cae0, ChildrenInfo_b1cae0, node, children, unk08, unk09, unk0A, unk0B: STANDIN GUESS(low); declared again because ChildInfo_b03a80 and ChildrenInfo_b03a80 join the first two bytes and do not have the fourth
// kActiveOnly, kEventModeIgnoreFrom, kEventModeIgnoreTo, kStageBefore, kStageBlendingIn, kStateActive, kStateEchoed, kSelfTransitionContinue, a_flags, a_info, ignoreFrom, ignoreTo, last: GUESS(low); the meanings are guesses from the use
// hkbNode_b03a80, EmptyArray_b03a80, hkBool: from bshavok/hkbModifierGenerator_b03a80.h and bshavok/hkBool.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkbModifierGenerator_b03a80.h"

// One child reported by a node.
struct ChildInfo_b1cae0
{
    hkReferencedObject* node;   // 00
    hkBool              unk08;  // 08
    hkBool              unk09;  // 09
    hkBool              unk0A;  // 0A
    hkBool              unk0B;  // 0B
};
static_assert(sizeof(ChildInfo_b1cae0) == 0x10, "ChildInfo_b1cae0 size");

// The children of a node, and flags about the whole set.
struct ChildrenInfo_b1cae0
{
    EmptyArray_b03a80<ChildInfo_b1cae0>* children;  // 00
    hkBool                               unk08;     // 08
    hkBool                               unk09;     // 09
    hkBool                               unk0A;     // 0A
    hkBool                               unk0B;     // 0B
};

// A node that leads from one generator to another.
class hkbTransitionEffect_b1cae0 : public hkbNode_b03a80
{
public:
    static constexpr std::int32_t kEventModeIgnoreFrom = 2;
    static constexpr std::int32_t kEventModeIgnoreTo = 3;

    // Presumably the event mode, or the default one when none is set.
    std::int32_t Functionb002f0() const;  // callee at 0xb002f0

    std::int8_t selfTransitionMode;  // 48
    std::int8_t eventMode;           // 49
    std::int8_t defaultEventMode;    // 4A
};
static_assert(sizeof(hkbTransitionEffect_b1cae0) == 0x50, "hkbTransitionEffect_b1cae0 size");

// A transition that plays a generator of its own between the two others.
class hkbGeneratorTransitionEffect_b1cae0 : public hkbTransitionEffect_b1cae0
{
public:
    static constexpr std::int32_t kActiveOnly = 1;
    static constexpr std::int8_t  kStageBefore = 0;
    static constexpr std::int8_t  kStageBlendingIn = 1;
    static constexpr std::int8_t  kStateActive = 2;
    // A value of selfTransitionMode; its meaning is a guess.
    static constexpr std::int8_t  kSelfTransitionContinue = 2;
    static constexpr std::int8_t  kStateEchoed = 3;

    void sub_140A40B40(std::int32_t a_flags, ChildrenInfo_b1cae0& a_info);  // compared: 0xb1cae0

    hkReferencedObject* transitionGenerator;        // 50
    float               blendInDuration;            // 58
    float               blendOutDuration;           // 5C
    bool                syncToGeneratorStartTime;   // 60
    hkReferencedObject* fromGenerator;              // 68
    hkReferencedObject* toGenerator;                // 70
    float               timeInTransition;           // 78
    float               duration;                   // 7C
    float               effectiveBlendInDuration;   // 80
    float               effectiveBlendOutDuration;  // 84
    std::int8_t         toGeneratorState;           // 88
    bool                echoTransitionGenerator;    // 89
    bool                echoToGenerator;            // 8A
    bool                justActivated;              // 8B
    bool                updateActiveNodes;          // 8C
    std::int8_t         stage;                      // 8D
};
static_assert(offsetof(hkbGeneratorTransitionEffect_b1cae0, transitionGenerator) == 0x50, "transitionGenerator offset");
static_assert(offsetof(hkbGeneratorTransitionEffect_b1cae0, fromGenerator) == 0x68, "fromGenerator offset");
static_assert(offsetof(hkbGeneratorTransitionEffect_b1cae0, toGeneratorState) == 0x88, "toGeneratorState offset");
static_assert(offsetof(hkbGeneratorTransitionEffect_b1cae0, stage) == 0x8D, "stage offset");
static_assert(sizeof(hkbGeneratorTransitionEffect_b1cae0) == 0x90, "hkbGeneratorTransitionEffect_b1cae0 size");
