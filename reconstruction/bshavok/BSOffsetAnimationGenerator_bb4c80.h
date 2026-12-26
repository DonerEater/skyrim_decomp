// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSOffsetAnimationGenerator: EXE_RTTI STANDIN; the function is in slot 0x17 of its virtual table. Partial view; the merged BSOffsetAnimationGenerator_bb5360.h declares it on a unit-local base
// BSOffsetAnimationGenerator::generate, BSOffsetAnimationGenerator::sub_140ADF3E0: CRASHLOGGER_PDB(59818@2026.10.24)
// unk48, unk78, unk88: GUESS(low); unknown members are named by offset
// a_childOutputs, a_output, a_transforms, a_indices, g_timerName1a03ad0: GUESS(low); the global is a string in the image, named by address
// hkbGenerator, hkbContext, hkbGeneratorOutput, hkArray, hkTimerCommandAdd, g_timerEnd: from hkbGenerator.h, hkbContext_b0a8d0.h, hkArray.h and hkbWorld_ad98a0.h, labelled there
#pragma once

#include "hkArray.h"
#include "hkbContext_b0a8d0.h"
#include "hkbGenerator.h"

extern const char g_timerName1a03ad0[];

// Adds a stored offset to the animation of its first child.
class BSOffsetAnimationGenerator : public hkbGenerator
{
public:
    void generate(const hkbContext&, hkbGeneratorOutput** a_childOutputs, hkbGeneratorOutput& a_output);  // compared: 0xbb4c80
    // callee at 0xbbd9d0; a guess: applies the stored transforms of the listed bones to a_output
    void sub_140ADF3E0(hkArray<void>& a_transforms, hkArray<std::int16_t>& a_indices, hkbGeneratorOutput** a_childOutputs, hkbGeneratorOutput& a_output);

    std::uint8_t          unk48[0x30];  // 48
    hkArray<void>         unk78;        // 78
    hkArray<std::int16_t> unk88;        // 88
};
static_assert(offsetof(BSOffsetAnimationGenerator, unk78) == 0x78, "BSOffsetAnimationGenerator::unk78 offset");
static_assert(offsetof(BSOffsetAnimationGenerator, unk88) == 0x88, "BSOffsetAnimationGenerator::unk88 offset");
