// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x206500 (unmapped/support/FreeFunction_206500): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x10623f0 Function10623f0
#include "FreeFunction_10623f0.h"

void*** Function10623f0(const Array10623f0* arr, void*** outEnd)
{
    const std::uint32_t count = arr->count18;
    if (count == 0u)
    {
        *outEnd = nullptr;
        return outEnd;
    }
    *outEnd = arr->data08 + count;
    return outEnd;
}
