// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x11959a0 ZlibFile_11959a0::ZlibFile_11959a0
// Adapted bodies: none
#include "ZlibFile_11959a0.h"

// Constructs a zlib stream wrapper around a valid underlying file.
ZlibFile_11959a0::ZlibFile_11959a0(RefCountFile_11959a0* a_file) : impl(nullptr)
{
    if (a_file != nullptr && a_file->IsValid()) {
        impl = new (this, 2) ZlibImpl_11959a0(a_file);
    }
}
