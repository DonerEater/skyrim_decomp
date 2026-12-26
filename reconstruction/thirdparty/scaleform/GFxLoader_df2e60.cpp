// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdf2e60 GFxLoader_df2e60::Initialize
// Adapted bodies: none.
#include "GFxLoader_df2e60.h"

// Create the resource library and the loader state, then install the configured settings.
void GFxLoader_df2e60::Initialize(const LoaderConfig_df2e60& a_config)
{
    const bool threaded = ((a_config.loadFlags >> 28) & 1) != 0;
    defLoadFlags = a_config.loadFlags;
    strongResourceLib = new ResourceLib_df2e60(threaded);
    impl = new LoaderImpl_df2e60(strongResourceLib, threaded);
    if (!impl) {
        return;
    }

    SetState(StateType::kFileOpener, a_config.fileOpener);

    ParseControl_df2e60* parseControl = new ParseControl_df2e60(0);
    SetState(StateType::kParseControl, parseControl);
    if (parseControl) {
        parseControl->Release();
    }

    SetState(StateType::kZlibSupport, a_config.zlibSupport);
    SetState(StateType::kJpegSupport, a_config.jpegSupport);

    MeshCacheManager_df2e60* meshCache = new MeshCacheManager_df2e60(threaded);
    SetState(StateType::kMeshCacheManager, meshCache);
    if (meshCache) {
        meshCache->Release();
    }
}
