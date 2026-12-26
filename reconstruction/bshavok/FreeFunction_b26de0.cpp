// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb26de0 EvalPair_b26de0
// Adapted bodies: none
#include "FreeFunction_b26de0.h"

// Allocates temporary stack storage for a pair, evaluates intermediate steps, and returns the resulting scalar.
float EvalPair_b26de0(float a_param, void* a_first, void* a_second)
{
    LifoWorkPair_b26de0 guard;
    guard.Push(a_first);
    guard.Push(a_second);

    std::uint8_t listBuf[0x20];
    const std::int32_t count = BuildList_b26de0(guard.ptr, guard.count, listBuf);

    std::uint8_t stateBuf[0x10];
    ComputeStep_b26de0(a_first, a_param, listBuf, count, stateBuf);

    float result = 0.0f;
    FinalizeResult_b26de0(a_second, stateBuf, &result);
    return result;
}
