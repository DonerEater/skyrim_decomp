// Source exposure: mixed (the sibling decompilation momusdigital/f4_decomp@ac7151ed; the image's run-time type information; MovementArbitrationMaxWeightParameters_11fdd50.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_f2.cpp:10 (0x142519010)
// 0x11fdc50 MovementArbitrationAverage<float>::Arbitrate
// CI hash: 0x11fdc50 ?Arbitrate@?$MovementArbitrationAverage@M@@UEAA_NAEAV?$MovementArbitrationSource@M@@AEAM@Z
// Adapted bodies: Arbitrate, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_f2.cpp:10 (0x142519010), CC0-1.0.
// Labels: MovementArbitrationAverage_11fdc50.h.
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "MovementArbitrationAverage_11fdc50.h"

// 0x11fdc50
// Adds up the values that have a weight other than zero and divides the sum by the sum of their weights. False
// when there is no such value or the weights add up to zero.
template <class T>
bool MovementArbitrationAverage<T>::Arbitrate(MovementArbitrationSource<T>& a_source, T& a_result)
{
    bool averaged = false;
    MovementArbitrationEntry<T> entry;
    entry.weight = 0.0f;
    if (a_source.GetFirst(entry)) {
        // The first value with a weight starts the sum.
        float totalWeight = entry.weight;
        bool found = true;
        while (totalWeight == 0.0f) {
            if (!a_source.GetNext(entry)) {
                found = false;
                break;
            }
            totalWeight = entry.weight;
        }
        if (found) {
            a_result = entry.value;
            while (a_source.GetNext(entry)) {
                const float weight = entry.weight;
                if (weight != 0.0f) {
                    a_result += entry.value;
                    totalWeight += weight;
                }
            }
            if (totalWeight != 0.0f) {
                a_result /= totalWeight;
                averaged = true;
            }
        }
    }
    return averaged;
}

template bool MovementArbitrationAverage<float>::Arbitrate(MovementArbitrationSource<float>&, float&);
