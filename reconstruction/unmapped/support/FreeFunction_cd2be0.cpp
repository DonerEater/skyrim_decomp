// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an array append copying an entry with an embedded small array.
// Functioncd2be0, IAllocatorFunctor_cd2be0, ArrayBase_cd2be0, Elem_cd2be0, SmallHeapAllocator_cd2be0, SmallFunctor_cd2be0, SmallPtrArray_cd2be0, Entry_cd2be0, OuterArray_cd2be0, OuterFunctor_cd2be0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0xcd2be0 Functioncd2be0

#include "FreeFunction_cd2be0.h"

// Appends a copy of an entry and its embedded pointer small array, returning the new index.
std::uint32_t Functioncd2be0(OuterArray_cd2be0* a_self, const Entry_cd2be0& a_item) {
    std::uint32_t index = a_self->base10.AddUninitialized(
        OuterFunctor_cd2be0(a_self),
        a_self->capacity,
        sizeof(Entry_cd2be0));
    Entry_cd2be0* base = static_cast<Entry_cd2be0*>(a_self->QBuffer());
    new (&base[index]) Entry_cd2be0(a_item);
    return index;
}
