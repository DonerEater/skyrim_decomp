// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionf958a0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf958a0 Functionf958a0
// CI hash: 0xf958a0 ?Functionf958a0@@YAXPEAUTCBPositionKey_f958a0@@AEBUCurveVector_f958a0@@1MM@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_3_o2.cpp:345
// Adapted bodies: Functionf958a0, from src/f4staging/f4blk_141c50000_3_o2.cpp (0x141c53cb0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_f958a0.h"

// Computes the key's incoming and outgoing tangents from its neighbours, its tension, continuity and bias, and scales each by twice its interval's share of the two intervals.
void Functionf958a0(TCBPositionKey_f958a0* key, const CurveVector_f958a0& previous, const CurveVector_f958a0& next, float previousInterval, float nextInterval)
{
    CurveVector_f958a0 before = key->position - previous;
    CurveVector_f958a0 after = next - key->position;
    float plusBias = 1.0f + key->bias;
    float minusBias = 1.0f - key->bias;
    float tension = (1.0f - key->tension) * 0.5f;
    float plusContinuity = (1.0f + key->continuity) * tension;
    float minusContinuity = (1.0f - key->continuity) * tension;
    key->incoming = before * (minusContinuity * plusBias) + after * (plusContinuity * minusBias);
    key->outgoing = before * (plusContinuity * plusBias) + after * (minusContinuity * minusBias);
    float invTime = 1.0f / (previousInterval + nextInterval);
    invTime *= 2.0f;
    key->incoming *= previousInterval * invTime;
    key->outgoing *= nextInterval * invTime;
}
