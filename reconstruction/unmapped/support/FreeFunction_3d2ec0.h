// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the classes of skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h and unmapped/support/Obj4a67c0.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function3d2ec0.
// state: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// first, second, array, size: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Function3d2ec0: GUESS(low); the name is our own, the body is adapted from the f4_decomp file
// ResetPairState_3d2ec0, ResetPairArray_3d2ec0, ResetPairClear_3d2ec0, object: GUESS(low); names chosen here or after the f4_decomp file named in the .cpp
// Function3d4830, Function3df4c0, g_object31e07a0, g_object31e0850, g_pointer31e05a8, g_value31e05b0, head, unk38, unk40, unk48, unk50, unk54, unk58, unk60, unk64, unk65, unk98, unkA0, unkA1, unkA2, unkA3, unkA4: GUESS(low); names chosen here, unk names say the place
// Clear, pArray, BGSTypedKeywordValueArray: from skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h, labelled there
// Function4a67c0, Obj4a67c0: from unmapped/support/Obj4a67c0.h, labelled there
#pragma once

#include <cstdint>

#include "../../skyrim_shared/forms/BGSTypedKeywordValueArray_ce0ed0.h"
#include "Obj4a67c0.h"

// An array with its own count of entries.
struct ResetPairArray_3d2ec0
{
    BGSTypedKeywordValueArray<2> array;  // 00
    std::uint32_t                size;   // 10
};
static_assert(sizeof(ResetPairArray_3d2ec0) == 0x18, "ResetPairArray_3d2ec0 size");

// One of the two blocks of state that are reset together.
struct ResetPairState_3d2ec0
{
    Obj4a67c0             head;       // 00
    std::uint64_t         unk38;      // 38
    std::uint64_t         unk40;      // 40
    std::uint64_t         unk48;      // 48
    std::uint32_t         unk50;      // 50
    std::uint32_t         unk54;      // 54
    std::uint64_t         unk58;      // 58
    std::uint32_t         unk60;      // 60
    bool                  unk64;      // 64
    std::uint8_t          unk65[3];   // 65
    ResetPairArray_3d2ec0 first;      // 68
    ResetPairArray_3d2ec0 second;     // 80
    std::uint64_t         unk98;      // 98
    bool                  unkA0;      // A0
    bool                  unkA1;      // A1
    bool                  unkA2;      // A2
    bool                  unkA3;      // A3
    std::uint8_t          unkA4[12];  // A4
};
static_assert(sizeof(ResetPairState_3d2ec0) == 0xB0, "ResetPairState_3d2ec0 size");

extern ResetPairState_3d2ec0 g_object31e07a0;  // address 0x31e07a0
extern ResetPairState_3d2ec0 g_object31e0850;  // address 0x31e0850
extern void*                 g_pointer31e05a8;  // address 0x31e05a8
extern std::uint32_t         g_value31e05b0;    // address 0x31e05b0

void Function3d4830(void* object);  // callee at 0x3d4830
void Function3df4c0();              // callee at 0x3df4c0

// Empties one block of state.
inline void ResetPairClear_3d2ec0(ResetPairState_3d2ec0* state)
{
    state->head.Function4a67c0();
    state->unk48 = 0;
    state->unk40 = 0;
    state->unk50 = 0;
    state->unk58 = 0;
    state->unk60 = 0;
    state->unk64 = false;
    state->unkA1 = false;
    state->unkA2 = false;
    state->unkA0 = false;
    state->unkA3 = false;
    if (state->first.array.pArray) {
        state->first.array.Clear();
        state->first.size = 0;
    }
    if (state->second.array.pArray) {
        state->second.array.Clear();
        state->second.size = 0;
    }
    state->unk98 = 0;
}

// Releases the held object and empties both blocks of state.
void Function3d2ec0();
