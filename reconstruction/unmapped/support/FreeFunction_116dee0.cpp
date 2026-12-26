// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xcf3080 (unmapped/support/FreeFunction_cf3080): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x116dee0 Function116dee0
#include "FreeFunction_116dee0.h"

void*** Function116dee0(const ArrayCf3080* arr, void*** outEnd)
{
    const std::uint32_t count = arr->count10;
    if (count == 0u)
    {
        *outEnd = nullptr;
        return outEnd;
    }
    *outEnd = arr->data00 + count;
    return outEnd;
}
