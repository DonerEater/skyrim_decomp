// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function65d160, GetPerfCounter_65d160, g_lastCounter_65d160, g_msPerTick_65d160, g_ticksPerMs_65d160: GUESS(low)
// Sleep: OBSERVED; the import at RVA 0x17c8448
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);  // rva: 0x17c8448

std::uint64_t GetPerfCounter_65d160();  // callee: 0xce43d0

extern std::uint64_t g_lastCounter_65d160;  // global: 0x32307b8
extern float g_msPerTick_65d160;            // global: 0x20ccad8
extern float g_ticksPerMs_65d160;           // global: 0x20ccad4

void Function65d160();  // compared: 0x65d160
