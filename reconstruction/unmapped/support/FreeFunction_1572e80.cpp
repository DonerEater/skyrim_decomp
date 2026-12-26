// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1572e80 Function1572e80
#include "FreeFunction_1572e80.h"

// Collects three scratch arrays from a_source and applies ProcessA, optional ProcessB, and Commit on a_owner.
void Function1572e80(Owner_1572e80* a_owner, Source_1572e80* a_source, void* a_arg3, void* a_arg4, void* a_arg5)
{
    ScrapArray_1572e80<ElemA_1572e80> first;
    ScrapArray_1572e80<ElemB_1572e80> second;
    ScrapArray_1572e80<ElemC_1572e80> third;
    if (!a_source->Collect(&first, &second, &third)) {
        return;
    }
    a_owner->ProcessA(&first, a_arg3, a_arg5);
    if (second.size != first.size) {
        a_owner->ProcessB(&second, first.size, a_arg4);
    }
    a_owner->Commit(&first, &second, &third);
}
