// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbBehaviorClient_1104f90::Function1104f90.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1104f90 hkbBehaviorClient_1104f90::Function1104f90
// CI hash: 0x1104f90 ?Function1104f90@hkbBehaviorClient_1104f90@@QEBAPEAUhkbClientCharacterState_1104f90@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f40000_4_o2.cpp:501
// Adapted bodies: hkbBehaviorClient_1104f90::Function1104f90, from src/f4staging/f4blk_141f40000_4_o2.cpp (0x141f44be0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkbBehaviorClient_1104f90.h"

// Returns the entry of characterStates at index when index is below characterStateCount, otherwise null; a negative index is not checked.
hkbClientCharacterState_1104f90* hkbBehaviorClient_1104f90::Function1104f90(int index) const
{
    if (characterStateCount > index) {
        return characterStates[index];
    }
    return nullptr;
}
