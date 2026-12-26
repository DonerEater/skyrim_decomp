// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x148b670 Function148b670
// Adapted bodies: none
#include "FreeFunction_148b670.h"

// Accumulates the serialized byte size of a named variable (and its elements if array-typed) into a_self->totalBytes.
std::uint32_t Function148b670(Sizer_148b670* a_self, const char* a_name, const Value_148b670* a_val)
{
    const std::size_t nameLen = std::strlen(FixedString_148b670(a_name).text);
    a_self->totalBytes += static_cast<std::uint32_t>(nameLen) + 4u;

    switch (a_val->GetType()) {
    case 11:
    case 12:
    case 13:
    case 14:
    case 15: {
        a_self->totalBytes += 4u;
        ScrapArr_148b670 elements;
        a_val->ExtractArray(elements);
        const std::uint32_t count = elements.count.size;
        if (a_val->GetType() == 12) {
            for (std::uint32_t i = 0u; i < elements.count.size; ++i) {
                a_self->totalBytes += a_self->Measure(elements.data[i]);
            }
        } else if (count != 0u) {
            a_self->totalBytes += count * a_self->Measure(elements.data[0]);
        }
        break;
    }
    default:
        a_self->totalBytes += a_self->Measure(*a_val);
        break;
    }

    return 1u;
}
