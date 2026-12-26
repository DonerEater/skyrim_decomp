// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; sibling declarations through hkBool.h; the pinned image listing).
// Code origin: written from the pinned image listing; the class is the merged one of reconstruction/bshavok/hkSubString.h.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_abb580, kHashFactor, a_string, hash, current: GUESS(low)
// hkSubString: CRASHLOGGER_PDB(59818@2026.10.24); from bshavok/hkSubString.h
// m_start, m_end: SYMBOLS(fo4-pdb); from bshavok/hkSubString.h
#pragma once

#include <cstdint>

#include "hkSubString.h"

// Returns a 64-bit hash of the characters of the slice.
std::uint64_t FreeFunction_abb580(const hkSubString* a_string);  // compared: 0xabb580
