// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the functions match only that way.
// 0xc2ca20 Functionc2ca20
// Adapted bodies: none.
#include "FreeFunction_c2ca20.h"

static constexpr std::int32_t kSuccess = 0;
static constexpr std::int32_t kFailure = 1;
// guess: the error of a failed patch.
static constexpr std::int32_t kPatchingFailed = 4;

// The objects stay in the world; the one that the reader returns is not needed.
std::int32_t Functionc2ca20(hkStreamReader* a_stream, hkDataWorld* a_world, LoadError_c2ca20* a_error, Registry_c72af0* a_registry)
{
    XmlTagfileReader_c2ca20 reader;
    reader.Load(a_stream, a_world);
    if (a_error) {
        if (!CheckVersions_c2c010(a_world, a_error, g_registry32731d0, a_registry)) {
            return kFailure;
        }
    }
    // The merged header has its own name for the world that the patches are applied to.
    if (g_registry32731d0->Load(reinterpret_cast<Stream_c72af0*>(a_world), a_registry) != kSuccess) {
        if (a_error) {
            a_error->id = kPatchingFailed;
            a_error->text.Assign(g_text1a10660);
        }
        return kFailure;
    }
    return kSuccess;
}
