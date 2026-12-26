// Source exposure: mixed (CrashLogger PDB names; run-time type information and the listing of the pinned image).
// Code origin: original reconstruction from the pinned image listing; the class comes from NiBoolInterpolator_f75d10.h.
// SPDX-License-Identifier: CC0-1.0
// NiBoolInterpolator: EXE_RTTI; declared in the included NiBoolInterpolator_f75d10.h
// InterpolateBoolf8fe00, a_time, a_keys, a_type, a_numKeys, a_lastIdx, a_keySize: GUESS(low)
#pragma once

#include "NiBoolInterpolator_f75d10.h"

// Callee at 0xf8fe00, declared only. Guess: gives the value of a key list at a time and updates the last index.
bool InterpolateBoolf8fe00(float a_time, NiBoolKey* a_keys, std::uint32_t a_type, std::uint32_t a_numKeys,
                           std::uint32_t& a_lastIdx, std::uint8_t a_keySize);
