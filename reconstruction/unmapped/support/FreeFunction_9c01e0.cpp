// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9c01e0 Variant_9c01e0::Function9c01e0
// Adapted bodies: none
#include "FreeFunction_9c01e0.h"

// Copy-assigns a tagged variant holding either a three-pointer payload (tag 1) or a raw 64-bit value.
Variant_9c01e0& Variant_9c01e0::Function9c01e0(const Variant_9c01e0& a_other)
{
    if (a_other.tag == 1) {
        if (tag == 1) {
            payload = a_other.payload;
        } else {
            new (&payload) Payload_9c01e0(a_other.payload);
        }
    } else {
        if (tag == 1) {
            payload.~Payload_9c01e0();
        }
        raw = a_other.raw;
    }
    tag = a_other.tag;
    return *this;
}
