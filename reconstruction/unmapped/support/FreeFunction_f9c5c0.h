// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from gamebryo/niparticle/NiPSysModifier.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf9c5c0.
// other: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// NiPSysModifier, NiPSysModifier::IsEqual, NiObject, NiObject::IsEqual: from gamebryo/niparticle/NiPSysModifier.h, labelled there
// NiPSysGravityModifier_f9c5c0: STANDIN GUESS(low); partial view of NiPSysGravityModifier
// a_object: GUESS(low); names chosen here
// Functionf9c5c0: GUESS(low); names chosen here
// pointer30, number38, number3C, number40, number44, number48, value4C, number50, number54, flag58: GUESS(low) OBSERVED; offsets, slots or numbers as seen
#pragma once

#include <cstdint>

#include "../../gamebryo/niparticle/NiPSysModifier.h"

// Gravity modifier fields after the NiPSysModifier base.
struct NiPSysGravityModifier_f9c5c0 : public NiPSysModifier
{
    NiObject*     pointer30;  // 30
    float         number38;   // 38
    float         number3C;   // 3C
    float         number40;   // 40
    float         number44;   // 44
    float         number48;   // 48
    std::uint32_t value4C;    // 4C
    float         number50;   // 50
    float         number54;   // 54
    bool          flag58;     // 58
};

// Returns true when NiPSysModifier::IsEqual passes, neither or both hold a gravity object, held objects compare equal and every later field up to the flag matches.
bool Functionf9c5c0(NiPSysGravityModifier_f9c5c0* a_object, NiPSysGravityModifier_f9c5c0* other);
