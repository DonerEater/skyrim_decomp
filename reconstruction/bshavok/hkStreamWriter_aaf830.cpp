// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB name hints).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaaf830 hkStreamWriter_aaf830::writeString
// Adapted bodies: none
#include "hkStreamWriter_aaf830.h"

// Writes a C string to the stream, or a six-character null marker when the pointer is null.
std::int32_t hkStreamWriter_aaf830::writeString(const char* a_text)
{
    if (a_text) {
        return Write(a_text, StringLength_aaf830(a_text));
    }
    return Write(kNullText_aaf830, 6);
}
