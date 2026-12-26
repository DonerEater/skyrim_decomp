// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/forms/BGSWorldLocation_2a0ef0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function81e780.
// Function81e780: GUESS(low); the name is our own, the body is adapted from the sibling
// apArg1: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// oldLocation, oldNumber: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// Object_81e780: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// Object_81e780::location, Object_81e780::number118: OBSERVED; not taken from the file named in the .cpp
// Function81dac0, Function81e070, Function81e850, g_number1820e34, g_number17ff7dc, unk00: GUESS(low); names chosen here: the address or place, or the use
// a_object: GUESS(low)
// Point, pSpace, x, y, z: from skyrim_shared/forms/BGSWorldLocation_2a0ef0.h, labelled there
// BGSWorldLocation, BGSWorldLocation::GetDistanceSquared: from skyrim_shared/forms/BGSWorldLocation_2a0ef0.h, labelled there
#pragma once

#include "skyrim_shared/forms/BGSWorldLocation_2a0ef0.h"

#include <cstddef>
#include <cstdint>

// Partial view of an object: only the location and the number after it; the rest keeps the places.
struct Object_81e780
{
    std::uint64_t    unk00[32];  // 00
    BGSWorldLocation location;   // 100
    float            number118;  // 118
};
static_assert(offsetof(Object_81e780, location) == 0x100, "Object_81e780::location");
static_assert(offsetof(Object_81e780, number118) == 0x118, "Object_81e780::number118");

extern float g_number17ff7dc;  // address 0x17ff7dc; not defined in this repository
extern float g_number1820e34;  // address 0x1820e34; not defined in this repository

void Function81dac0(Object_81e780* a_object);  // 0x81dac0, not reconstructed here
void Function81e070(Object_81e780* a_object);  // 0x81e070, not reconstructed here
void Function81e850(Object_81e780* a_object);  // 0x81e850, not reconstructed here

// Updates the object and, if its number moved past a tolerance or its location moved far enough, calls a further function and returns true; otherwise false.
bool Function81e780(Object_81e780* apArg1);
