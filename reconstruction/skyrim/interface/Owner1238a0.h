// Source exposure: mixed (the pinned image listing; names from the run-time type information and community declarations, through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner1238a0, GetCreation, a_index, g_creations369ade8: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "CreationInfo.h"

// guess: every piece of content the Creations menu knows. The merged Element7a30.cpp sets the same array up as g_array_369ade8.
extern BSTArray<CreationInfo> g_creations369ade8;

// Only the function is known; it does not read the object.
class Owner1238a0
{
public:
    CreationInfo& GetCreation(std::uint32_t a_index);
};
