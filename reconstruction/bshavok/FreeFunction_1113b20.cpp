// Source exposure: mixed (the pinned image listing; community declarations, through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Recipe reason: Havok is built with the older compiler, like the matched list functions at 0x1113040 and 0x11130d0 near it.
// i: GUESS(low)
// 0x1113b20 Function1113b20
// Adapted bodies: none.
#include "FreeFunction_1113b20.h"

// Subtracts a value from the fourth number of every vector; for planes this would move them along their normals.
void Function1113b20(hkArray<hkVector4>& a_vectors, float a_value)
{
    for (int i = 0; i < a_vectors._size; ++i) {
        a_vectors._data[i].quad[3] -= a_value;
    }
}
