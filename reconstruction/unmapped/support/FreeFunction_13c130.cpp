// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c130 Function13c130
// Adapted bodies: none
#include "FreeFunction_13c130.h"

// Reallocates a_self with geometric growth, inserts a_value at a_where, and commits the new buffer.
void** Function13c130(PtrVector_13c130* a_self, void** a_where, void* const& a_value)
{
    constexpr std::size_t maxSize = static_cast<std::size_t>(-1) / sizeof(void*);
    void** const oldFirst = a_self->first;
    void** const oldLast = a_self->last;
    const std::size_t whereOff = static_cast<std::size_t>(a_where - oldFirst);
    const std::size_t oldSize = static_cast<std::size_t>(oldLast - oldFirst);
    if (oldSize == maxSize) {
        ThrowVectorTooLong_13c130();
    }

    const std::size_t newSize = oldSize + 1;
    const std::size_t oldCapacity = static_cast<std::size_t>(a_self->end - oldFirst);
    std::size_t newCapacity;
    if (oldCapacity > maxSize - oldCapacity / 2) {
        newCapacity = newSize;
    } else {
        newCapacity = oldCapacity + oldCapacity / 2;
        if (newCapacity < newSize) {
            newCapacity = newSize;
        }
    }

    std::size_t bytes = newCapacity * sizeof(void*);
    if (newCapacity > maxSize) {
        bytes = static_cast<std::size_t>(-1);
    }

    void** const newVec = static_cast<void**>(AllocBlock_13c130(bytes));
    newVec[whereOff] = a_value;
    if (a_where == a_self->last) {
        std::uninitialized_copy(a_self->first, a_self->last, newVec);
    } else {
        std::uninitialized_copy(a_self->first, a_where, newVec);
        std::uninitialized_copy(a_where, a_self->last, newVec + whereOff + 1);
    }

    a_self->CommitStorage(newVec, newSize, newCapacity);
    return a_self->first + whereOff;
}
