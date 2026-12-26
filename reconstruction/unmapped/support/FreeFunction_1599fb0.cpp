// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1599fb0 Function1599fb0
// Adapted bodies: none
#include "FreeFunction_1599fb0.h"

#include <new>

// Interns a non-empty string into g_array_1599fb0 if it is not already present.
void Function1599fb0(const char* a_str)
{
    if (!a_str || a_str[0] == '\0') {
        return;
    }

    FixedStr_1599fb0    str(a_str);
    std::uint32_t       found = static_cast<std::uint32_t>(-1);
    const std::uint32_t count = g_array_1599fb0.size;
    std::uint32_t       i = 0;
    if (count != 0) {
        const FixedStr_1599fb0* elem = g_array_1599fb0.data;
        do {
            if (found != static_cast<std::uint32_t>(-1)) {
                break;
            }
            if (elem->raw == str.raw) {
                found = i;
            }
            ++i;
            ++elem;
        } while (i < count);
    }

    if (found == static_cast<std::uint32_t>(-1)) {
        std::uint32_t idx;
        {
            AllocFunctor_1599fb0 functor(&g_array_1599fb0.data);
            idx = StrArray_1599fb0::GrowRaw(
                &g_array_1599fb0.size,
                &functor,
                g_array_1599fb0.capacity,
                sizeof(FixedStr_1599fb0));
        }
        if (idx != static_cast<std::uint32_t>(-1)) {
            ::new (&g_array_1599fb0.data[idx]) FixedStr_1599fb0(str);
        }
    }
}
