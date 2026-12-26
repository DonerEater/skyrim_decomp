// Source exposure: mixed (community headers; the pinned image listing; the listing of the caller for the fields of the copied block; source copied from unmapped/support/Function_158afe0).
// Code origin: copy of unmapped/support/Function_158afe0, stamped as a twin of its function 0x158afe0 with the names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// No name of the unit was taken from the community headers that the first line records.
// Labels: v2
// 0x158c0a0 Function_158c0a0::Function158c0a0
// CI hash: 0x158c0a0 ?Function158c0a0@Function_158c0a0@@QEAAXPEBUShaderData_158c0a0@@@Z
// Adapted bodies: the body of 0x158afe0 in unmapped/support/Function_158afe0.
#include "Function_158c0a0.h"
#include <cstring>

// guess: the same source as 0x158afe0 with its own names; its role here is not established.
void Function_158c0a0::Function158c0a0(const ShaderData_158c0a0* a_src)
{
    if (flag1A1 != 0) {
        return;
    }
    Call1579120(0, 0, 0);
    void* dst;
    void** slot = g_3331f40.Alloc(16, &dst, 2);
    memcpy_s(dst, sizeof(ShaderData_158c0a0), a_src, sizeof(ShaderData_158c0a0));
    if (*slot != nullptr) {
        g_3331f30->V15(*slot, 0);
    }
    g_3331f30->V07(2, 1, slot);
    g_3331f30->V16(2, 1, slot);
}
