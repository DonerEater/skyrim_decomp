// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13e66e0 Function13e66e0
// Adapted bodies: none
#include "FreeFunction_13e66e0.h"

// Fetches a text span of kind 4, copies it into a null-terminated inline buffer, and parses it into *outVal via strtod.
int Function13e66e0(void* arg1, void* arg2, double* outVal)
{
    Span_13e66e0 span = { nullptr, 0 };
    const int err = FetchSpan_13e6db0(arg1, arg2, &span, 4u);
    if (err == 0) {
        StrBuf_13e66e0 buf(span.ptr, span.len);
        *outVal = strtod(buf.c_str(), nullptr);
    }
    return err;
}
