// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// Function581740, a_name, TextOf581740, a_text: GUESS(low)
// Part10d6a0, g_vector3210e00: declared in skyrim/interface/Part10d6a0_919c0.h
#pragma once

#include "../../skyrim/interface/Part10d6a0_919c0.h"

void PlaySound(const char* a_name);  // callee at 0x9920a0

// The characters of a string, or an empty text when it has none.
inline const char* TextOf581740(const Part10d6a0& a_text)
{
    // literal: OBSERVED; empty string
    return a_text.unk00 ? a_text.unk00 : "";
}

void Function581740();
