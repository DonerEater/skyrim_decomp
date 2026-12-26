// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling text through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the classes come from the merged TES_1a4170.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a7320 TES_1a7320::Function1a7320
// CI hash: 0x1a7320 ?Function1a7320@TES_1a7320@@QEAAXXZ
// Adapted bodies: none
#include "TES_1a7320.h"

// Calls the cell routine at 0x2c8400 for every cell held in the exterior buffer, then for every cell held in the interior buffer.
void TES_1a7320::Function1a7320()
{
    for (std::uint32_t i = 0; i < g_unk2077768; ++i) {
        TESObjectCELL* cell = exteriorBuffer[i];
        if (cell) {
            static_cast<TESObjectCELL_1a7320*>(cell)->Function2c8400();
        }
    }
    for (std::uint32_t i = 0; i < g_unk2077750; ++i) {
        TESObjectCELL* cell = interiorBuffer[i];
        if (cell) {
            static_cast<TESObjectCELL_1a7320*>(cell)->Function2c8400();
        }
    }
}
