// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through skyrim_shared/forms/TESObjectWEAP.h and bscore/MemoryManager.h; the Fallout 4 symbol file name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESObjectWEAP_28bc20, TESObjectWEAP_28bc20::SetNumProjectiles, a_count: GUESS(low) STANDIN; adds the compared member to the shared class
// TESObjectWEAP, RangedData, numProjectiles, rangedData, g_defaultNumProjectiles, MemoryManager: declared and labelled in the included headers
#pragma once

#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESObjectWEAP.h"

#include <cstdint>

// The weapon, with the setter this unit compares.
class TESObjectWEAP_28bc20 : public TESObjectWEAP
{
public:
    void SetNumProjectiles(std::uint8_t a_count);  // compared: 0x28bc20
};
