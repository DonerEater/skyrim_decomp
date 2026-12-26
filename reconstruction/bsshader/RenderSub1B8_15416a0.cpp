// Source exposure: mixed (the pinned image listing; through VolumetricLightingDescriptor_15312d0.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the class and the prototype come from VolumetricLightingDescriptor_15312d0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15416a0 RenderSub1B8::Function15416a0
// CI hash: 0x15416a0 ?Function15416a0@RenderSub1B8@@QEAAXPEAXIII@Z
// Adapted bodies: none
#include "RenderSub1B8_15416a0.h"

// Runs the compute shader over a texture of the given size, in groups of 32 by 32, and unbinds the texture again.
void RenderSub1B8::Function15416a0(void* a_tex, std::uint32_t a_a, std::uint32_t a_b, std::uint32_t a_c)
{
    float size[4];
    size[0] = static_cast<float>(a_a);
    size[1] = static_cast<float>(a_b);
    size[2] = static_cast<float>(a_c);
    size[3] = 0.0f;
    g_renderer3331f40.Function1010570(size, sizeof(size));
    g_renderer3331f40.Function100f6e0(0, a_tex);
    static_cast<RenderSub1B8_15416a0*>(this)->shader->Dispatch(a_a >> 5, a_b >> 5, a_c);
    g_renderer3331f40.Function100f660(0, 0);
    static_cast<RenderMgr3331F40_15416a0&>(g_renderer3331f40).Clear(0);
}
