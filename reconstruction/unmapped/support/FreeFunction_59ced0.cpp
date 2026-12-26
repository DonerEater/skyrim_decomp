// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x59ced0 Function59ced0
// Adapted bodies: none
#include "FreeFunction_59ced0.h"

// Finds an entry matching a_name case-insensitively, copies its fields into a_out, and removes it.
bool Function59ced0(const char* a_name, Entry_59ced0* a_out)
{
    for (std::uint32_t i = 0; i < g_entries_59ced0.size; ++i) {
        const char* const name = g_entries_59ced0.data[i].name00.c_str();
        if ((a_name && _stricmp(name, a_name) == 0) || (!a_name && !g_entries_59ced0.data[i].name00.data)) {
            Entry_59ced0& found = g_entries_59ced0.data[i];
            a_out->name00.Set_10d710(found.name00.c_str(), 0);
            a_out->flag10 = found.flag10;
            a_out->value14 = found.value14;
            a_out->value18 = found.value18;
            g_entries_59ced0.Remove(i);
            return true;
        }
    }
    return false;
}
