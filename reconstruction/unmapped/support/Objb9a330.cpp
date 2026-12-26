// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb9a330 Objb9a330::Objb9a330
// CI hash: 0xb9a330 ??0Objb9a330@@QEAA@XZ
// Adapted bodies: none.
#include "Objb9a330.h"

namespace
{
    // Close to the largest float; presumably it stands for "no limit".
    constexpr float kUnlimited = 3.40282e+38F;
}

// Starts with every vector component at one and the three limits at their largest value.
Objb9a330::Objb9a330()
{
    const __m128 ones = _mm_set1_ps(1.0F);  // Havok vectors are four-float SSE values
    unk00[0] = ones;
    unk00[1] = ones;
    unk00[2] = ones;
    unk00[3] = ones;
    unk40 = kUnlimited;
    unk44 = kUnlimited;
    unk48 = kUnlimited;
}
