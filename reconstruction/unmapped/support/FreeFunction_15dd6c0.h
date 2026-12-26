// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_15dd670.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing; the reader is that of unmapped/support/FreeFunction_15dd670.h.
// Reader15dd670, bits4720, count4724, Function15dd8e0: from unmapped/support/FreeFunction_15dd670.h, labelled there
// Function15dd6c0, a_reader, a_count, rotated, mask, kBitMasks15dd6c0: GUESS(low)
// std::int32_t, std::uint32_t: the standard library's own names
#pragma once

#include <cstdint>

#include "FreeFunction_15dd670.h"

// guess: takes the next a_count bits, at most 16, from the reader and returns them, the first one highest. When the reader holds fewer
// bits than that, it is refilled first.
std::uint32_t Function15dd6c0(Reader15dd670* a_reader, std::int32_t a_count);  // compared: 0x15dd6c0
