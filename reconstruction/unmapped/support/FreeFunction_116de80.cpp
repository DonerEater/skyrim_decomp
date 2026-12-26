// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x206500 (unmapped/support/FreeFunction_206500): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0x116de80 Function116de80
#include "FreeFunction_116de80.h"

void*** Function116de80(const Array116de80* arr, void*** outEnd)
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
