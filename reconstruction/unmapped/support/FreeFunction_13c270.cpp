// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c270 Function13c270
// Adapted bodies: none.
#include "FreeFunction_13c270.h"

// Reallocates an 8-byte-element vector to insert *value at where, returning the new element address.
std::uint64_t* Function13c270(Vector_13c270* self, std::uint64_t* where, const std::uint64_t* value)
{
    const std::size_t whereoff = static_cast<std::size_t>(where - self->first00);
    const std::size_t oldsize = static_cast<std::size_t>(self->last08 - self->first00);
    if (oldsize == Vector_13c270::MaxSize()) {
        ThrowLength_13d080();
    }

    const std::size_t newsize = oldsize + 1;
    const std::size_t newcap = self->CalculateGrowth(newsize);

    std::size_t bytes = newcap * sizeof(std::uint64_t);
    if (newcap > Vector_13c270::MaxSize()) {
        bytes = static_cast<std::size_t>(-1);
    }
    auto* const newvec = static_cast<std::uint64_t*>(Allocate_10ec50(bytes));
    std::uint64_t* const constructedFirst = newvec + whereoff;
    *constructedFirst = *value;

    std::uint64_t* const first = self->first00;
    std::uint64_t* const last = self->last08;
    if (where == last) {
        CopyRange_13c270(first, last, newvec);
    } else {
        CopyRange_13c270(first, where, newvec);
        CopyRange_13c270(where, self->last08, constructedFirst + 1);
    }

    ChangeArray_13d0a0(self, newvec, newsize, newcap);
    return self->first00 + whereoff;
}
