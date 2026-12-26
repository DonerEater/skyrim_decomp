// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts and community declarations, also through the included headers).
// Code origin: original reconstruction from the pinned image listing; the base classes and the timer helper come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCyclicBlendTransitionGenerator: STANDIN EXE_RTTI; only the members this function uses are named; the merged BSCyclicBlendTransitionGenerator_bb4090.h has no virtual slots and types the two members as a counted pointer and a byte
// hkbGenerator_bb42e0: STANDIN GUESS(low); a local name for hkbGenerator with the table slots that the merged header does not reach
// hkbGenerator::Generate, hkbGenerator::a_context, hkbContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 0x17 of hkbGenerator; only the context is declared there, the other parameters are read from the listing
// Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16: GUESS(low); virtual slots in between, declared only to place slot 0x17
// hkbGeneratorOutput: CRASHLOGGER_PDB(59818@2026.10.24); that both parameters are such outputs is a guess
// Functionaeca70, a_from, a_to, a_childOutputs, a_output, a_timeOffset, childOutput: GUESS(low)
// unk48, transitionEffect, blendState, unkA9, kBlendStateTransition: GUESS(low); the value during which the transition effect is used
// g_timerName1a038b0: GUESS(low); a string in the image, named by address
// hkbGenerator: from bshavok/hkbGenerator.h; hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbGenerator.h"
#include "../unmapped/support/hkbWorld_ad98a0.h"

extern const char g_timerName1a038b0[];

class hkbContext;
struct hkbGeneratorOutput;

// callee at 0xaeca70; a guess: copies one output to another
void Functionaeca70(hkbGeneratorOutput* a_from, hkbGeneratorOutput* a_to);

// The merged view of hkbGenerator, extended to the slot that produces the pose.
class hkbGenerator_bb42e0 : public hkbGenerator
{
public:
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    // Presumably writes the pose of the node, made from the outputs of its children.
    virtual void Generate(const hkbContext& a_context, hkbGeneratorOutput** a_childOutputs, hkbGeneratorOutput* a_output, float a_timeOffset);  // 17
};

constexpr std::uint8_t kBlendStateTransition = 2;

class BSCyclicBlendTransitionGenerator : public hkbGenerator_bb42e0
{
public:
    void Generate(const hkbContext& a_context, hkbGeneratorOutput** a_childOutputs, hkbGeneratorOutput* a_output, float a_timeOffset) override;  // 17, compared: 0xbb42e0

    std::uint64_t        unk48[11];         // 48
    hkbGenerator_bb42e0* transitionEffect;  // A0
    std::uint8_t         blendState;        // A8
    std::uint8_t         unkA9[7];          // A9
};
static_assert(offsetof(BSCyclicBlendTransitionGenerator, transitionEffect) == 0xA0, "BSCyclicBlendTransitionGenerator::transitionEffect offset");
static_assert(offsetof(BSCyclicBlendTransitionGenerator, blendState) == 0xA8, "BSCyclicBlendTransitionGenerator::blendState offset");
static_assert(sizeof(BSCyclicBlendTransitionGenerator) == 0xB0, "BSCyclicBlendTransitionGenerator size");
