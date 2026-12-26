// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1458b60 Function1458b60
// Adapted bodies: none
#include "FreeFunction_1458b60.h"

// Destroys a_self, copies heap or inline elements from a_other, updates inlineCount18, and returns a_self.
Self_1458b60* Function1458b60(Self_1458b60* a_self, const Self_1458b60* a_other)
{
    // NOTE: original function does not check a_self or a_other for null.
    a_self->~Self_1458b60();
    if (a_self != a_other) {
        AssignVec_1458b60(a_self, a_other->begin00, a_other->end08, EmptyTag_1458b60());
    }
    if (a_other->begin00 == a_other->end08) {
        for (std::size_t i = 0u; i < a_other->inlineCount18; ++i) {
            ::new (&a_self->inlineElems20[i].elem) Elem_1458b60(a_other->inlineElems20[i].elem);
        }
    }
    a_self->inlineCount18 = a_other->inlineCount18;
    return a_self;
}
