// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11f3850, RegistryUser_11f3850, registry, a_user, a_key: GUESS(low)
// Registry_11f5d60, EntryRef_11f5d60, EntryMap_11f5d60, ReadLockGuard_11f5d60: declared and labelled in FreeFunction_11f5d60.h
#pragma once

#include <cstdint>

#include "FreeFunction_11f5d60.h"

// Something that begins with a pointer to the registry; partial view.
struct RegistryUser_11f3850
{
    Registry_11f5d60* registry;  // 00
};

// Marks the entry stored under the key and returns whether there was one.
bool Function11f3850(RegistryUser_11f3850* a_user, const std::uint64_t* a_key);  // compared: 0x11f3850
