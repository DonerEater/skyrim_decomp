// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5582f0 Function5582f0
// Adapted bodies: none
#include "FreeFunction_5582f0.h"

#include <new>

// Formats the model path, requests the model, assigns the root object, and sets its name.
inline Singleton_5582f0::Singleton_5582f0() :
    SingletonBase_5582f0(),
    handle08(),
    ptr10()
{
    char path[260];
    FormatPath_5582f0(path, sizeof(path), g_pathFmt_5582f0, g_meshName_5582f0);

    LoadParams_5582f0 params;
    params.field00 = 0;
    params.field04 = 3;
    params.flags08 = 0x01010001u;

    if (RequestModel_5582f0(path, &handle08, &params) == 0) {
        ptr10 = handle08.ptr00->root28;
        if (ptr10.ptr00 != nullptr) {
            ptr10.ptr00->SetName(BSFixedString_5582f0(path));
        }
    }
}

// Lazily constructs the singleton in static storage and loads its model on first access.
void Function5582f0(void* a_unused)
{
    (void)a_unused;
    if (g_instance_5582f0 == nullptr) {
        g_instance_5582f0 = new (&g_storage_5582f0) Singleton_5582f0();
    }
}
