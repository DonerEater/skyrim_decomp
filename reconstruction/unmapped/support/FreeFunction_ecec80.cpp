// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xecec80 Functionecec80
// Adapted bodies: none.
#include "FreeFunction_ecec80.h"

// Search for a cached resource entry and fall back to opening it through a temporary location.
std::uint32_t Functionecec80(const char* path, void* outStream, bool flag, void* arg4)
{
    std::uint32_t result = 1;
    if (!flag) {
        SearchScope_ecec80 scope;
        if (FindEntry_ecec80(&scope.cursor, Key_ecec80(path), outStream)) {
            result = 0;
        }
    }

    if (result != 0) {
        DerivedLocation_ecec80 loc(arg4, g_context_ecec80);
        result = loc.Open(path, outStream, flag);
    }

    return result;
}
