// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; its run-time type information; CrashLogger PDB name; Address Library name).
// Code origin: original reconstruction from the pinned image listing.
// 0x117e3b0 GFxZlibSupport::CreateZlibFile
// Adapted bodies: none
#include "GFxZlibSupport_117e3b0.h"

// Allocates and constructs a zlib stream wrapper around the input file.
ZlibSupportStream* GFxZlibSupport::CreateZlibFile(void* a_file)
{
    std::uint32_t allocInfo = 2;
    void* mem = g_zlibSupportGlobalHeap->AllocAutoHeap(this, 0x18, &allocInfo);
    if (mem) {
        return ConstructZlibSupportStream(mem, a_file);
    }
    return nullptr;
}
