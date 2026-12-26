// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xab38e0 hkBaseSystem::init
// CI hash: 0xab38e0 ?init@hkBaseSystem@@SAHPEAUhkMemoryRouter@@P6AXPEBDPEAX@Z2@Z
// Adapted bodies: none.
#include "hkBaseSystem_ab38e0.h"

// Makes the objects that the whole engine shares; a second call does nothing.
int hkBaseSystem::init(hkMemoryRouter* a_memoryRouter, ErrorReport a_report, void* a_reportArgument)
{
    if (!g_isInitialized) {
        initMemoryRouter(a_memoryRouter);
        replaceInstance(g_fileSystem, new hkNativeFileSystem());
        replaceInstance(g_errorHandler, new hkDefaultError(a_report, a_reportArgument));
        initSingletons();
        g_registry->init();
        replaceInstance(g_productFeatures, new hkProductFeatures);
        g_isInitialized = true;
    }
    return 0;
}
