// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bshavok/hkpWorld_b5a190.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionadae70: GUESS(low); the name is our own, the body is adapted from the sibling
// Object3_adae70, Object4_adae70: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// a_delta, a_context, a_data, a_recorder, solver, buffer: GUESS(low); names chosen here
// hkTimerSplitList: from bshavok/hkpWorld_b5a190.h, labelled there
// Functionac6f60, Functionacd4b0, Functionadb300, g_timerName19c1140, g_timerName19c09c0, unk00, unk30, unk38, unk58, unk60, unk80, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05: GUESS(low); names chosen here
#pragma once

#include <cstdint>

#include "../../bshavok/hkpWorld_b5a190.h"

class Object4_adae70;

// What the code uses of the second object; the other members only keep the offsets.
struct Object3_adae70
{
    std::uint8_t unk00[0x30];
    void* unk30;
    std::uint8_t unk38[0x20];
    Object4_adae70* unk58;
    std::uint8_t unk60[0x20];
    void* unk80;
};

// What the code uses of the object in unk58: slot 05.
class Object4_adae70
{
public:
    virtual void Unk_00();                 // 00
    virtual void Unk_01();                 // 01
    virtual void Unk_02();                 // 02
    virtual void Unk_03();                 // 03
    virtual void Unk_04();                 // 04
    virtual void Unk_05(void*, float);     // 05
};

void Functionac6f60(void*, void*);                      // callee at 0xac6f60, not reconstructed here
void Functionacd4b0(void*, void*, void*);               // callee at 0xacd4b0, not reconstructed here
void Functionadb300(void*, void*, void*, std::uint8_t);  // callee at 0xadb300, not reconstructed here

// Names of the two timer marks.
extern const char g_timerName19c1140[];  // address 0x19c1140
extern const char g_timerName19c09c0[];  // address 0x19c09c0

// guess: between two timer marks, calls Functionacd4b0, slot 05 of the object in unk58 and Functionacd4b0 again, with Functionadb300 before the first call (0) and before the last (1) when a_recorder is set, and Functionac6f60 at the end when unk30 is set.
void Functionadae70(float a_delta, void* a_context, Object3_adae70* a_data, void* a_recorder);
