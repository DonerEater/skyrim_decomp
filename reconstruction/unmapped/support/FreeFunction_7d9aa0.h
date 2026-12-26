// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/AutoMemContext.h and unmapped/leaves/ClearLeaf7d7aa0.h, labelled there; declarations of skyrim_shared/world/TESObjectCELL_2be420.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: KillSDM_7d9aa0.
// KillSDM_7d9aa0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// Object_7d9aa0, Holder_7d9aa0: GUESS(low) STANDIN; partial views, only what the code uses is declared
// Function7dbdc0, Function7d9be0, g_pointer3243eb8, g_pointer3252080, g_pointer3243330, g_pointer3267360, g_pointer3252690, g_pointer3267368, g_pointer3252688, g_pointer3243338, g_pointer3267370, g_pointer31e0b30, kReleaseContext_7d9aa0, context: GUESS(low); names chosen here: the address or the use
// Unk21A05D8, g_unk21A05D8, Owner325bb90, g_owner325bb90: STANDIN GUESS(low); names as skyrim_shared/world/TESObjectCELL_2be420.h and the unit gamebryo/nianimation/BSOffsetAnimationGenerator_bb48a0.cpp have them for these addresses, with only what the code uses
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// ClearLeaf7d7aa0, Clear: from unmapped/leaves/ClearLeaf7d7aa0.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../leaves/ClearLeaf7d7aa0.h"

// The allocation context set while the globals are released.
constexpr std::uint32_t kReleaseContext_7d9aa0 = 58;

class Owner325bb90;

// An object with a destructor in its first table slot.
class Object_7d9aa0
{
public:
    virtual ~Object_7d9aa0();  // 00
};

// Partial view of a class that main declares: only the destructor called here.
class Unk21A05D8
{
public:
    virtual ~Unk21A05D8();  // 00
};
// An object with one function of its own that is called here.
class Holder_7d9aa0
{
public:
    void Function7dbdc0();  // callee at 0x7dbdc0, not reconstructed here
};

bool Function7d9be0();  // callee at 0x7d9be0, not reconstructed here

// Globals that are not yet defined in this repository.
extern ClearLeaf7d7aa0* g_pointer3243eb8;  // address 0x3243eb8
extern Object_7d9aa0* g_pointer3252080;    // address 0x3252080
extern Object_7d9aa0* g_pointer3243330;    // address 0x3243330
extern void* g_pointer3267360;             // address 0x3267360
extern Object_7d9aa0* g_pointer3252690;    // address 0x3252690
extern void* g_pointer3267368;             // address 0x3267368
extern Object_7d9aa0* g_pointer3252688;    // address 0x3252688
extern Holder_7d9aa0* g_pointer3243338;    // address 0x3243338
extern void* g_pointer3267370;             // address 0x3267370
extern Unk21A05D8* g_unk21A05D8;           // address 0x21a05d8
extern Owner325bb90* g_owner325bb90;       // address 0x325bb90
extern Object_7d9aa0* g_pointer31e0b30;    // address 0x31e0b30

// Under its own allocation context, releases a set of global objects and clears their pointers; the last two only when a further check succeeds.
void KillSDM_7d9aa0();
