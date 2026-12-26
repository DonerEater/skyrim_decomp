// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps are those of the merged VolumetricLightingDescriptor::Render in bsshader/VolumetricLightingDescriptor_15312d0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1531820 VolumetricLightingDescriptor_1531820::Function1531820
// CI hash: 0x1531820 ?Function1531820@VolumetricLightingDescriptor_1531820@@QEAAXPEAX@Z
// Adapted bodies: VolumetricLightingDescriptor_1531820::Function1531820, the same steps as in the merged VolumetricLightingDescriptor::Render (bsshader/VolumetricLightingDescriptor_15312d0.cpp)
#include "VolumetricLightingDescriptor_1531820.h"

// Prepares the constants, hands the renderer its two resources, the two inputs and the constants, starts the first
// dispatch over the whole volume and clears the bindings again. What each renderer call sets is a guess.
void VolumetricLightingDescriptor_1531820::Function1531820(void* a_arg2)
{
    Function1531b30(a_arg2);

    unk68 = &g_obj33346b8;
    g_renderer3331f40.Function100f6e0(0, unk68);
    unk70 = &g_obj33346d8;
    g_renderer3331f40.Function100f6e0(1, unk70);
    g_renderer3331f40.Function100f8b0(0, 2);
    g_renderer3331f40.Function100f8b0(1, 3);
    g_renderer3331f40.Function100f850(0, 0, 0);
    g_renderer3331f40.Function100f850(1, 0, 1);
    g_renderer3331f40.Function100f760(2, unk80);
    g_renderer3331f40.Function100f850(2, 0, 1);
    g_renderer3331f40.Function100f7a0(3, unk60);
    g_renderer3331f40.Function100f850(3, 5, 1);
    g_renderer3331f40.Function1010570(&g_constants3435db0, static_cast<std::int32_t>(sizeof(g_constants3435db0)));
    unk50->Dispatch(0, unk30 >> 5, unk34 >> 5, unk38);
    g_renderer3331f40.Function100f720(0, 0);
    g_renderer3331f40.Function100f720(1, 0);
    g_renderer3331f40.Function100f720(2, 0);
    g_renderer3331f40.Function100f720(3, 0);
    g_renderer3331f40.Function100f660(1, 0);
}
