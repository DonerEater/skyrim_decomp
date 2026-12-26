// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing; the offset test follows hkClass::getDeclaredDefault in reconstruction/bshavok/hkClass_ab1f80.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Recipe reason: Havok is built with the older compiler and without exceptions.
// 0xab1d50 FreeFunction_ab1d50
// CI hash: 0xab1d50 ?FreeFunction_ab1d50@@YAHPEBVhkClass@@H@Z
// Adapted bodies: the offset test, from hkClass::getDeclaredDefault of reconstruction/bshavok/hkClass_ab1f80.cpp (CC0-1.0)
#include "FreeFunction_ab1d50.h"

namespace
{
    // The offset value for which getDeclaredDefault returns its shared sentinel.
    constexpr std::int32_t kZeroDefault = -2;
}

// Returns 1 when the class has a defaults table and the entry is an offset of zero or more, or -2; otherwise 0.
std::int32_t FreeFunction_ab1d50(const hkClass* a_class, std::int32_t a_index)
{
    if (a_class->m_defaults != nullptr) {
        const std::int32_t offset = a_class->m_defaults[a_index];
        if (offset >= 0 || offset == kZeroDefault) {
            return 1;
        }
    }
    return 0;
}
