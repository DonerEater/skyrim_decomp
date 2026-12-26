// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkNativeResource_c3d1f0::~hkNativeResource_c3d1f0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xc3d1f0 hkNativeResource_c3d1f0::~hkNativeResource_c3d1f0
// CI hash: 0xc3d1f0 ??1hkNativeResource_c3d1f0@@UEAA@XZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141740000_b_o2.cpp:523
// Adapted bodies: hkNativeResource_c3d1f0::~hkNativeResource_c3d1f0.
// CrashLogger lists 0xc3d1f0 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "hkNativeResource_c3d1f0.h"

// Unloads the objects in the buffer before the buffer itself is freed.
hkNativeResource_c3d1f0::~hkNativeResource_c3d1f0() throw()
{
    if (contents) {
        Unload_c3d1f0(buffer.data, buffer.size);
        contents = nullptr;
        contentsTypeName = nullptr;
    }
}
