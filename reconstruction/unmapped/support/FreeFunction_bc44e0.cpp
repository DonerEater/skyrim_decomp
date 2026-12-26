// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x206500 (unmapped/support/FreeFunction_206500): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0xbc44e0 Functionbc44e0
#include "FreeFunction_bc44e0.h"

void*** Functionbc44e0(const Arraybc44e0* arr, void*** outEnd)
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
