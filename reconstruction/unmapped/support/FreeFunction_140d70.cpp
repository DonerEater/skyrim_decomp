// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x140d70 Vector_140d70::EmplaceReallocate
#include "FreeFunction_140d70.h"

// Copies a range of pointers into destination storage using memmove.
inline void CopyRange_140d70(void** a_first, void** a_last, void** a_dest)
{
    std::memmove(a_dest, a_first, static_cast<std::size_t>(reinterpret_cast<char*>(a_last) - reinterpret_cast<char*>(a_first)));
}

// Reallocates the pointer vector to insert one element at a_where, moving existing elements and returning the new slot.
void** Vector_140d70::EmplaceReallocate(void** const a_where, void* const& a_val)
{
    const std::ptrdiff_t whereOff = a_where - first;
    const std::size_t oldSize = static_cast<std::size_t>(last - first);
    if (oldSize == kMaxSize) {
        ThrowLengthError_140d70();
    }

    const std::size_t newSize = oldSize + 1;
    const std::size_t newCap = CalculateGrowth(newSize);
    std::size_t allocBytes = newCap * sizeof(void*);
    if (newCap > kMaxSize) {
        allocBytes = static_cast<std::size_t>(-1);
    }
    void** const newVec = static_cast<void**>(Allocate_140d70(allocBytes));
    newVec[whereOff] = a_val;

    if (a_where == last) {
        CopyRange_140d70(first, last, newVec);
    } else {
        CopyRange_140d70(first, a_where, newVec);
        CopyRange_140d70(a_where, last, newVec + whereOff + 1);
    }

    ChangeArray(newVec, newSize, newCap);
    return first + whereOff;
}
