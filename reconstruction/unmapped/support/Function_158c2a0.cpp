// Source exposure: mixed (community headers; the pinned image listing; the source of 0x158afe0 on main).
// Code origin: copied from 0x158afe0 (unmapped/support/Function_158afe0); names replaced by placeholders; the type of the copied block differs: four vectors of floats here, a byte array there.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Adapted bodies: Function_158c2a0::Function158c2a0, from 0x158afe0 (unmapped/support/Function_158afe0)
// 0x158c2a0 Function_158c2a0::Function158c2a0
// CI hash: 0x158c2a0 ?Function158c2a0@Function_158c2a0@@QEAAXPEBUShaderData_158c2a0@@@Z
#include "Function_158c2a0.h"
#include <cstring>

// Copies the constants into a mapped buffer and hands it to the context, unless the flag is set. guess: what the
// flag means is not known.
void Function_158c2a0::Function158c2a0(const ShaderData_158c2a0* a_src)
{
    if (flag1A1 != 0) {
        return;
    }
    Call1579120(0, 0, 0);
    void* dst;
    void** slot = g_3331f40.Alloc(16, &dst, 2);
    memcpy_s(dst, sizeof(ShaderData_158c2a0), a_src, sizeof(ShaderData_158c2a0));
    if (*slot != nullptr) {
        g_3331f30->V15(*slot, 0);
    }
    g_3331f30->V07(2, 1, slot);
    g_3331f30->V16(2, 1, slot);
}
