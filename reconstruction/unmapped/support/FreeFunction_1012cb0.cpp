// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1012cb0 Function1012cb0
// CI hash: 0x1012cb0 ?Function1012cb0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_1012cb0.h"

// Releases all global shader/state resource arrays and clears the trailing optional resource pointers.
void Function1012cb0()
{
    for (int i = 0; i < 4; ++i) {
        g_resourcesA_1012cb0[i]->Release();
    }
    for (int i = 0; i < 19; ++i) {
        g_resourcesB_1012cb0[i]->Release();
    }
    for (int i = 0; i < 9; ++i) {
        g_resourcesC_1012cb0[i]->Release();
    }
    for (int i = 0; i < 27; ++i) {
        g_resourcesD_1012cb0[i]->Release();
    }
    for (int i = 0; i < 19; ++i) {
        g_resourcesE_1012cb0[i]->Release();
    }
    for (int i = 0; i < 19; ++i) {
        g_resourcesF_1012cb0[i]->Release();
    }
    for (int i = 0; i < 39; ++i) {
        g_resourcesG_1012cb0[i]->Release();
    }

    g_resourceH_1012cb0->Release();

    if (g_resourceI_1012cb0 != nullptr) {
        g_resourceI_1012cb0->Release();
        g_resourceI_1012cb0 = nullptr;
    }
    if (g_resourceJ_1012cb0 != nullptr) {
        g_resourceJ_1012cb0->Release();
        g_resourceJ_1012cb0 = nullptr;
    }
    if (g_resourceK_1012cb0 != nullptr) {
        g_resourceK_1012cb0->Release();
        g_resourceK_1012cb0 = nullptr;
    }
}
