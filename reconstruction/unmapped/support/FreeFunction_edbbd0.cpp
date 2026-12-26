// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xedbbd0 Functionedbbd0
// CI hash: 0xedbbd0 ?Functionedbbd0@@YA_NPEBD@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_edbbd0.h"

#include "unmapped/support/FreeFunction_edbb80.h"

namespace
{
    constexpr std::uint32_t kFileAttributeDirectory = 0x10;
}

// A path whose attributes cannot be read is not a directory.
bool Functionedbbd0(const char* a_path)
{
    bool isDirectory = false;
    FileAttrDataedbb80 info;
    if (gGetFileAttributesExA(a_path, 0, &info)) {
        if (info.attributes & kFileAttributeDirectory) {
            isDirectory = true;
        }
    }
    return isDirectory;
}
