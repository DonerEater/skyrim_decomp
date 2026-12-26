// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// KeyedValue_cee410, KeyedValueList_cee410: GUESS(low) STANDIN
// value, id, SetValue, a_id, a_value, a_found, i, entry, g_lock3275780, g_values3275768, g_values3275750: GUESS(low)
// BSTArray, BSSpinLock, size, data: from the included headers, labelled there
#pragma once

#include "bscore/BSTArray.h"
#include "unmapped/support/Owner1169700_1169700.h"

#include <cstdint>

struct KeyedValue_cee410
{
    float         value;  // 0
    std::uint32_t id;     // 4
};

class KeyedValueList_cee410 : public BSTArray<KeyedValue_cee410>
{
public:
    // Gives the first entry with the id a new value, unless it was already found.
    void SetValue(std::uint32_t a_id, float a_value, bool& a_found)
    {
        for (std::uint32_t i = 0; !a_found && i < size; ++i) {
            KeyedValue_cee410& entry = static_cast<KeyedValue_cee410*>(data)[i];
            if (entry.id == a_id) {
                entry.value = a_value;
                a_found = true;
            }
        }
    }
};

extern BSSpinLock            g_lock3275780;  // the lock of the two lists
extern KeyedValueList_cee410 g_values3275768;
extern KeyedValueList_cee410 g_values3275750;
