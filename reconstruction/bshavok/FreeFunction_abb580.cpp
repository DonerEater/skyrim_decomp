// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; sibling declarations through hkBool.h; the pinned image listing).
// Code origin: written from the pinned image listing; the class is the merged one of reconstruction/bshavok/hkSubString.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xabb580 FreeFunction_abb580
// CI hash: 0xabb580 ?FreeFunction_abb580@@YA_KPEBVhkSubString@@@Z
// Adapted bodies: none
#include "FreeFunction_abb580.h"

namespace
{
    constexpr std::uint64_t kHashFactor = 31;
}

// Multiplies the hash by 31 and adds the next character, from the start of the slice to its end; an empty slice gives 0.
std::uint64_t FreeFunction_abb580(const hkSubString* a_string)
{
    std::uint64_t hash = 0;
    for (const char* current = a_string->m_start; current < a_string->m_end; ++current) {
        hash = hash * kHashFactor + *current;
    }
    return hash;
}
