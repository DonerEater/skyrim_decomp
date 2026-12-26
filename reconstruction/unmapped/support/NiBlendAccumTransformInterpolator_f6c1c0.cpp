// Source exposure: mixed (names and declarations from the sibling decompilation; declarations of the included merged header; declarations from reconstruction/gamebryo/nimain/NiQuatTransform.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: NiBlendAccumTransformInterpolator_f6c1c0::Functionf6c1c0.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf6c1c0 NiBlendAccumTransformInterpolator_f6c1c0::Functionf6c1c0
// CI hash: 0xf6c1c0 ?Functionf6c1c0@NiBlendAccumTransformInterpolator_f6c1c0@@QEAAXMPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c20000_8_f2.cpp:81
// Adapted bodies: NiBlendAccumTransformInterpolator_f6c1c0::Functionf6c1c0, from src/f4staging/f4blk_141c20000_8_f2.cpp (0x141c28b00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "NiBlendAccumTransformInterpolator_f6c1c0.h"

// Accumulates the single interpolator's motion up to a time; going back in time adds one whole cycle first.
void NiBlendAccumTransformInterpolator_f6c1c0::Functionf6c1c0(float a_time, void* a_target)
{
    NiInterpolator_f6c1c0*    child = items[singleIndex].interpolator;
    AccumulationEntry_f6c1c0& entry = entries[singleIndex];
    if (entry.time != a_time) {
        if (a_time < entry.time) {
            if (entry.previous.invalid()) {
                float begin, end;
                child->GetActiveTimeRange(begin, end);
                AccumulatedTransform_f6c1c0 first;
                child->Update(begin, a_target, first);
                AccumulatedTransform_f6c1c0 last;
                child->Update(end, a_target, last);
                AccumulatedTransform_f6c1c0 inverse;
                first.Functionf5fce0(inverse);
                entry.previous = last.Functionf5fe60(inverse);
            }
            if (!accumulated.invalid()) {
                accumulated = accumulated.Functionf5fe60(entry.previous);
            }
        }
        child->Update(a_time, a_target, entry.current);
    }
    entry.time = a_time;
}
