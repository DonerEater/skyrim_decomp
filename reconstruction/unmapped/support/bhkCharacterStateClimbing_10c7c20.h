// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names; declarations from bshavok/FreeFunction_1065f00.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: bhkCharacterStateClimbing_10c7c20::Function10c7c20.
// bhkCharacterStateClimbing_10c7c20::Function10c7c20: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// bhkCharacterStateClimbing_10c7c20: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// controller: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// sub_140DC08E0, bhkCharacterController, hkpCharacterStateType, kTotal: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/FreeFunction_1065f00.h, labelled there
// bhkCharacterController_10c7c20: STANDIN GUESS(low); partial view of bhkCharacterController (bshavok/FreeFunction_1065f00.h), which lacks the velocity and the vertical speed
// unk00, unkA0, unkB0, unkB8, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, kFlag0400: GUESS(low); names chosen here
// velocity, verticalSpeed, flags: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; offsets, slots or numbers as seen
// wantState: GUESS(low) OBSERVED; momusdigital/f4_decomp declares no such name in this class; offsets, slots or numbers as seen
#pragma once

#include <cstdint>
#include <intrin.h>

#include "../../bshavok/FreeFunction_1065f00.h"

constexpr std::uint32_t kFlag0400 = 0x400;

// Holds the controller fields this unit reads and writes; members nothing reads only keep the offsets.
struct bhkCharacterController_10c7c20
{
    std::uint64_t         unk00[18];      // 00
    __m128                velocity;       // 90
    std::uint64_t         unkA0[2];       // A0
    std::uint32_t         unkB0;          // B0
    float                 verticalSpeed;  // B4
    std::uint64_t         unkB8[44];      // B8
    std::uint32_t         flags;          // 218
    hkpCharacterStateType wantState;      // 21C
};

// Declares the table slots up to the one this unit defines.
class bhkCharacterStateClimbing_10c7c20
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    // Forwards the controller to the pending-state callee when its wanted state is not kTotal; when it is, sets a flag bit and replaces the velocity with the vertical speed in the third lane.
    virtual void Function10c7c20(bhkCharacterController_10c7c20* controller);  // 09
};
