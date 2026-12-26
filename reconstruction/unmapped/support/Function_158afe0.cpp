// Source exposure: mixed (community headers; the pinned image listing; the listing of the caller for the fields of the copied block).
// Code origin: original reconstruction from pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// No name of the unit was taken from the community headers that the first line records.
// Labels: v2
// 0x158afe0 Function_158afe0::Function158afe0
// CI hash: 0x158afe0 ?Function158afe0@Function_158afe0@@QEAAXPEBUShaderData_158afe0@@@Z
// Adapted bodies: none
#include "Function_158afe0.h"

#include <cstring>

// Copies a fixed-size block into a mapped buffer and binds it, unless the flag is set (guess).
void Function_158afe0::Function158afe0(const ShaderData_158afe0* a_src)
{
    if (flag1A1 != 0) {
        return;
    }
    Call1579120(0, 0, 0);
    void* dst;
    void** slot = g_3331f40.Alloc(16, &dst, 2);
    memcpy_s(dst, sizeof(ShaderData_158afe0), a_src, sizeof(ShaderData_158afe0));
    if (*slot != nullptr) {
        g_3331f30->V15(*slot, 0);
    }
    g_3331f30->V07(2, 1, slot);
    g_3331f30->V16(2, 1, slot);
}
