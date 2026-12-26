// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x128f370 Function128f370
// Adapted bodies: none
#include "FreeFunction_128f370.h"

// Maps a name string to its numeric code, or 0 when not found.
std::int32_t Function128f370(const char* a_name)
{
    const Entry128f370 entries[] = {
        { kName0, 1 },
        { kName1, 1 },
        { kName2, 2 },
        { kName3, 2 },
        { kName4, 3 },
        { kName5, 3 },
        { kName6, 4 },
        { kName7, 5 },
        { kName8, 5 },
        { kName9, 5 },
        { kName10, 6 },
        { kName11, 7 },
        { kName12, 7 },
    };

    for (const Entry128f370& entry : entries) {
        if (Compare128eb20(a_name, entry.name) == 0) {
            return entry.value;
        }
    }

    return 0;
}
