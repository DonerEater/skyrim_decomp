// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xeb1120 BSFixedString_eb1120::operator=
// CI hash: 0xeb1120 ??4BSFixedString_eb1120@@QEAAAEAV0@PEBD@Z
// Adapted bodies: none.
#include "BSFixedString_eb1120.h"

// Points the handle at the pooled copy of the text (hashed case folded), then drops the old one.
BSFixedString_eb1120& BSFixedString_eb1120::operator=(const char* a_string)
{
    const char* old = text;
    const char* assigned = nullptr;
    if (a_string) {
        std::uint32_t hash = 0;
        std::uint32_t length = 0;
        const char* p = a_string;
        int c = *p;
        while (c) {
            if (c >= 'a' && c <= 'z') {
                c -= 0x20;
            }
            hash = (hash >> 8) ^ g_crcTable_1a41960[(c ^ hash) & 0xFF];
            ++length;
            c = *++p;
        }
        PooledEntry_eb1120* entry = nullptr;
        InsertPooledText_eb2bb0(&entry, a_string, hash, length);
        assigned = entry->Chars();
    }
    text = assigned;
    Release_eb2360(&old);
    return *this;
}
