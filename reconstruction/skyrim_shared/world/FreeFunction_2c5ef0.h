// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the thread-local flag comes from skyrim_shared/world/TESObjectCELL_2c5ec0.h, labelled there.
// SPDX-License-Identifier: CC0-1.0
// Function2c5ef0, a_value: GUESS(low); no table or caller names an owner, and the merged TESObjectCELL::GetLoadingTempData reads the same flag
#pragma once

#include <cstdint>

#include "TESObjectCELL_2c5ec0.h"

void Function2c5ef0(std::uint8_t a_value);  // compared: 0x2c5ef0
