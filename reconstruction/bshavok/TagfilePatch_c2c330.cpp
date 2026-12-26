// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc2c330 TagfilePatch_c2c330::LoadAndPatch
// Adapted bodies: none
#include "TagfilePatch_c2c330.h"

// Reads a binary tagfile into the tracker and applies registered patches.
std::int32_t TagfilePatch_c2c330::LoadAndPatch(void* a_stream, void* a_tracker, ErrorInfo_c2c330* a_error, void* a_context)
{
    BinaryReader_c2c330 reader;
    reader.Read(a_stream, a_tracker);

    if (a_error != nullptr) {
        if (PrePatch_c2c330(a_tracker, a_error, g_patchManager_c2c330, a_context) == 0) {
            return 1;
        }
    }

    if (g_patchManager_c2c330->ApplyPatches(a_tracker, a_context) != 0) {
        if (a_error != nullptr) {
            a_error->code = 4;
            a_error->message.Assign(g_patchError_c2c330);
        }
        return 1;
    }

    return 0;
}
