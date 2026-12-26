// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/AutoMemContext.h labelled there; skyrim_shared/refs/TESObjectREFR_2f56e0.h labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: ReleaseManagers1400f53f0_1a0250.
// scope, manager: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// ReleaseManagers1400f53f0_1a0250, SecondManager1400f53f0_1a0250: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// TESWaterSystem, g_waterSystem21a05e8: from skyrim_shared/refs/TESObjectREFR_2f56e0.h, labelled there
// Function5297d0, Function520fe0, g_pointer21a05e0: GUESS(low); names chosen here: names with an address, unk and Unk_ names say the place, the others the use
// Placement of the memory context number: OBSERVED
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../skyrim_shared/refs/TESObjectREFR_2f56e0.h"

#include <cstddef>
#include <cstdint>

struct SecondManager1400f53f0_1a0250;

// declared only, rva: 0x21a05e0
extern SecondManager1400f53f0_1a0250* g_pointer21a05e0;

void Function5297d0(TESWaterSystem* manager);                  // callee at 0x5297d0
void Function520fe0(SecondManager1400f53f0_1a0250* manager);  // callee at 0x520fe0

// Under memory context 0x24, passes each of the two global managers that is set to its callee and clears that pointer.
void ReleaseManagers1400f53f0_1a0250();
