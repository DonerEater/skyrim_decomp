// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x129da40 Function129da40
// Adapted bodies: none
// Function129da40, Element_129da40, Range_129da40, Span_129da40: GUESS(low) STANDIN
#include "FreeFunction_129da40.h"

// Converts a begin/end pointer range of 16-byte elements into a pointer-and-count span.
Span_129da40 Function129da40(const Range_129da40* range) {
    Span_129da40 out;
    out.data = range->begin;
    out.count = range->end - range->begin;
    return out;
}
