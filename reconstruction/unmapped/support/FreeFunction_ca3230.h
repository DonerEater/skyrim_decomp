// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the search follows the merged 0xca3270 (unmapped/support/FreeFunction_ca3270.cpp).
// SPDX-License-Identifier: CC0-1.0
// Functionca3230, a_container, a_key, entry: GUESS(low)
// Entryca3270, Containerca3270, key, unk04, data, count: from unmapped/support/FreeFunction_ca3270.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_ca3270.h"

// Returns the second word of the last entry with the given key, or -1 when there is none.
std::int32_t Functionca3230(const Containerca3270* a_container, std::uint32_t a_key);  // compared: 0xca3230
