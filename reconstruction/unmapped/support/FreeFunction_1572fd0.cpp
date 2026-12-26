// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1572fd0 Function1572fd0
// Adapted bodies: none.
#include "FreeFunction_1572fd0.h"

// Populates three temporary scrap arrays from a_source, aligns sizes, and applies them to a_self->sub28.
void Function1572fd0(Owner_1572fd0* a_self, Source_1572fd0* a_source, void* a_arg3, void* a_arg4, void* a_arg5)
{
    ScrapArray_1572fd0<ElemA_1572fd0> arrA;
    ScrapArray_1572fd0<ElemB_1572fd0> arrB;
    ScrapArray_1572fd0<ElemC_1572fd0> arrC;

    if (!a_source->Fill(&arrA, &arrB, &arrC)) {
        return;
    }

    ProcessA_1573b20(a_self, &arrA, a_arg3, a_arg5);
    if (arrB.size00 != arrA.size00) {
        ResizeB_1573c50(a_self, &arrB, arrA.size00, a_arg4);
    }
    Apply_158f800(&a_self->sub28, &arrA, &arrB, &arrC);
}
