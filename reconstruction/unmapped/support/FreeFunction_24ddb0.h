// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// a_time, g_time31a5008, Function24ddb0, a_wait: GUESS(low)
// Sleep: OBSERVED; imports of the image
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_time);

extern std::uint32_t g_time31a5008;

void Function24ddb0(std::uint32_t a_time, bool a_wait);
