// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc31240 Functionc31240
// CI hash: 0xc31240 ?Functionc31240@@YAPEAXPEAX0PEAUHostc317d0@@@Z
// 0xc31790 Functionc31790
// CI hash: 0xc31790 ?Functionc31790@@YAXPEAX0PEAUHostc317d0@@PEAUhkVector4@@@Z
// Adapted bodies: none.
#include "FreeFunction_c31240.h"

// Runs the callee, then sets the flag 0x20 of the record, clears its flag 0x40 and hands back what the callee returned.
void* Functionc31240(void* a_context, void* a_second, Hostc317d0* a_host)
{
    void* const calleeResult = Calleec2f390(a_context, a_second, a_host);
    a_host->flagsb |= kFlag20;
    a_host->flagsb &= ~kFlag40;
    return calleeResult;
}

// Leaves the work to the callee when the flag 0x20 is set. Otherwise the result is the shared vector with a very
// large negative number as its fourth float.
void Functionc31790(void* a_context, void* a_second, Hostc317d0* a_host, hkVector4* a_result)
{
    if ((a_host->flagsb & kFlag20) != 0) {
        Calleec2f850(a_context, a_second, a_host, a_result);
    } else {
        *a_result = g_vector325a850;
        a_result->quad.m128_f32[3] = kNoDistance;
    }
}
