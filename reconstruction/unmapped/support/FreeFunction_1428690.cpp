// Source exposure: binary-analysis (no community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1428690 Function1428690
// Adapted bodies: none
#include "FreeFunction_1428690.h"

#include <new>
#include <utility>

// noexcept: target exception data has a terminate state covering these calls.
Self_1428690* Function1428690(Self_1428690* a_self, Self_1428690* a_other) noexcept
{
    a_self->Clear();
    if (a_other->vec00.Empty()) {
        for (std::size_t i = 0; i < a_other->inlineCount18; ++i) {
            ::new (&a_self->inlineElems20[i]) Elem_1428690(std::move(a_other->inlineElems20[i]));
        }
        a_self->inlineCount18 = a_other->inlineCount18;
        a_other->Clear();
        return a_self;
    }

    a_self->vec00 = std::move(a_other->vec00);
    a_self->inlineCount18 = a_other->inlineCount18;
    a_other->inlineCount18 = 0;
    return a_self;
}
