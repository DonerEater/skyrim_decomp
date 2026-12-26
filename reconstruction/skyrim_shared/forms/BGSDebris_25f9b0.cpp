// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25f9b0 BGSDebris_25f9b0::Function25f9b0
// Adapted bodies: none.
#include "BGSDebris_25f9b0.h"

#include <cstring>

// Creates and adds a named entry of the given type; nothing is made for an empty name or type zero.
Entry_25f9b0* BGSDebris_25f9b0::Function25f9b0(std::uint8_t a_type, const char* a_name, bool a_flag)
{
    if (!a_name || !a_type || std::strlen(a_name) == 0) {
        return nullptr;
    }
    Entry_25f9b0* entry = new Entry_25f9b0();
    entry->type = a_type;
    entry->SetName_25ea10(a_name);
    entry->flag = a_flag;
    Add_25fae0(entry);
    return entry;
}
