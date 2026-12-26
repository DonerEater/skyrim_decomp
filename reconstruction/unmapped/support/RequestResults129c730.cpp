// Source exposure: mixed (the pinned image listing; the included headers use community headers and sibling data; CrashLogger names, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x129c730 RequestResults129c730::FindByName
// CI hash: 0x129c730 ?FindByName@RequestResults129c730@@QEAAPEAUResult129c730@@PEBD@Z
// Adapted bodies: none.
#include "RequestResults129c730.h"

#include <cstring>

// Waits for the request, then looks for the first result with the given name.
Result129c730* RequestResults129c730::FindByName(const char* a_name)
{
    Result129c730* found = nullptr;
    if (WaitForError() == 0 && a_name && std::strlen(a_name) != 0) {
        for (std::uint32_t i = 0; i < results.QSize(); ++i) {
            if (results[i]->name == a_name) {
                found = results[i];
                break;
            }
        }
    }
    return found;
}
