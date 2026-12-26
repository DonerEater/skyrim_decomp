// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x609580 Function609580
// Adapted bodies: none
#include "FreeFunction_609580.h"

// Clears the dirty flag and empties both entry lists, deleting each entry.
void Function609580(Owner_609580* a_this)
{
    a_this->dirty18 = false;

    for (std::uint32_t i = 0; i < a_this->list28.size; ++i) {
        Entry_609580* const entry = a_this->list28.data[i];
        if (entry) {
            delete entry;
        }
    }
    a_this->list28.Reset();

    for (std::uint32_t i = 0; i < a_this->list40.size; ++i) {
        Entry_609580* const entry = a_this->list40.data[i];
        if (entry) {
            delete entry;
        }
    }
    a_this->list40.Reset();
}
