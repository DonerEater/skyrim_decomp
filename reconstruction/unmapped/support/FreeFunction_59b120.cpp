// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x59b120 Function59b120
// Adapted bodies: none.
#include "FreeFunction_59b120.h"

// Lazily looks up a wide string by key, converts it to UTF-8 into a static cached string, and returns its C-string pointer.
const char* Function59b120()
{
    static FixedStr_59b120 s_cached;
    if (s_cached.Length_eb1380() == 0u) {
        WStr_59b120 outValue;
        WStr_59b120 key;
        key.Set_eb1d20(g_key_59b120, false);
        if (g_provider_59b120->Lookup_11706c0(key, outValue)) {
            char buffer[0x400];
            WideCharToMultiByte(0xFDE9u, 0u, outValue.CStr_eb1be0(), -1, buffer, 0x400, nullptr, nullptr);
            s_cached.Set_eb1120(buffer);
        }
    }
    return s_cached.data00;
}
