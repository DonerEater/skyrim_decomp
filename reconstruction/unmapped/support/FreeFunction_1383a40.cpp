// Source exposure: mixed (pinned image listing; CrashLogger PDB function boundaries through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1383a40 Function1383a40
#include "FreeFunction_1383a40.h"

// Initializes 20 entries by assigning a_text to each entry's fixed text buffer and setting its 16-bit value.
void Function1383a40(Entry_1383a40* a_entries, const char* a_text, std::uint16_t a_value)
{
    for (int i = 0; i < 20; ++i) {
        a_entries[i].text00.Set(a_text);
        a_entries[i].value920 = a_value;
    }
}
