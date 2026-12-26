// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG and sibling declarations; community headers, CrashLogger names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaa8420 QsTransformaa8420::IsFinite
// CI hash: 0xaa8420 ?IsFinite@QsTransformaa8420@@QEBA?AUhkBool@@XZ
// Adapted bodies: none.
#include "QsTransformaa8420.h"

// Checks every number of the transform; the fourth lanes of the translation and the scale have no meaning and are skipped.
// The three vectors follow each other without a gap, so they are read as one row of floats.
hkBool QsTransformaa8420::IsFinite() const
{
    const float* values = reinterpret_cast<const float*>(this);
    for (std::int32_t i = 0; i < kFloatCount; i++) {
        if (i == kTranslationW || i == kScaleW) {
            continue;
        }
        if (!IsFiniteaa8420(values[i])) {
            return false;
        }
    }
    return true;
}
