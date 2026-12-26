// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names; declarations from bshavok/FreeFunction_1065f00.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: bhkCharacterStateClimbing_10c7c20::Function10c7c20.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10c7c20 bhkCharacterStateClimbing_10c7c20::Function10c7c20
// CI hash: 0x10c7c20 ?Function10c7c20@bhkCharacterStateClimbing_10c7c20@@UEAAXPEAUbhkCharacterController_10c7c20@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e10000_4_o2.cpp:1522
// Adapted bodies: bhkCharacterStateClimbing_10c7c20::Function10c7c20, from src/f4staging/f4blk_141e10000_4_o2.cpp (0x141e14a80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "bhkCharacterStateClimbing_10c7c20.h"

// Forwards the controller to the pending-state callee when its wanted state is not kTotal; when it is, sets a flag bit and replaces the velocity with the vertical speed in the third lane.
void bhkCharacterStateClimbing_10c7c20::Function10c7c20(bhkCharacterController_10c7c20* controller)
{
    if (controller->wantState != hkpCharacterStateType::kTotal) {
        sub_140DC08E0(reinterpret_cast<bhkCharacterController*>(controller));
        return;
    }
    std::uint32_t* flags = &controller->flags;
    *flags |= kFlag0400;
    // Puts the vertical speed in the third lane and zero in the others.
    controller->velocity = _mm_set_ps(0.0f, controller->verticalSpeed, 0.0f, 0.0f);
}
