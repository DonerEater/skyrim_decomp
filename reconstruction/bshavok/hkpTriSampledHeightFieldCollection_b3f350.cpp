// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb3f350 FinishCollection_b3f350
// 0xb3f2e0 FinishTree_b3f2e0
// Adapted bodies: none.
#include "hkpTriSampledHeightFieldCollection_b3f350.h"

#include <new>

// Finishes a loaded collection of the triangles of a height field.
void FinishCollection_b3f350(void* a_object, FinishFlag10e6e20 a_flag)
{
    new (a_object) hkpTriSampledHeightFieldCollection_b3f350(a_flag);
}

// Finishes a loaded tree over the triangles of a height field.
void FinishTree_b3f2e0(void* a_object, FinishFlag10e6e20 a_flag)
{
    new (a_object) hkpTriSampledHeightFieldBvTreeShape_b3f350(a_flag);
}
