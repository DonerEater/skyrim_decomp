// Source exposure: mixed (the pinned image listing; a type name of the image, through unmapped/support/StdAllocator.h, labelled there; unmapped/support/FreeFunction_14261c0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing, except the test of the hooks and the release of a block, which follow repository unit 0x1382db0 (unmapped/support/HookAllocator1382db0.h); the vector is the compiler's standard header template.
// gGlobalAllocFn, gGlobalFreeFn: from unmapped/support/FreeFunction_14261c0.h, labelled there
// bnet::impl::StdAllocator: from unmapped/support/StdAllocator.h, labelled there
// StdAllocator_1342f80: GUESS(low) EXE_RTTI STANDIN; partial view of bnet::impl::StdAllocator (unmapped/support/StdAllocator.h), a class the image's type information names; that class declares no allocate, which this view adds, and this view writes the test of the two hooks out in deallocate
// HooksAreSet1342f80, StdAllocator_1342f80::rebind, ::other, ::allocate, ::deallocate, a_count, a_block, T, U: GUESS(low)
// WideBlock1342f80: GUESS(low); a short name for the instance
// std::vector, std::vector::_Reallocate_exactly: the standard library's own names
// std::size_t: the standard library's own names
#pragma once

#include <cstddef>
#include <vector>

#include "FreeFunction_14261c0.h"
#include "StdAllocator.h"

// Tells whether the program has set both global hooks.
inline bool HooksAreSet1342f80()
{
    return gGlobalAllocFn && gGlobalFreeFn;
}

// The library's allocator, with the way it gets memory.
template <class T>
class StdAllocator_1342f80 : public bnet::impl::StdAllocator<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = StdAllocator_1342f80<U>;
    };

    // Gets a block with room for a_count elements.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(gGlobalAllocFn(a_count * sizeof(T)));
    }

    // Gives a block back when both hooks are set.
    void deallocate(T* a_block, std::size_t)
    {
        if (HooksAreSet1342f80()) {
            gGlobalFreeFn(a_block);
        }
    }
};

// guess: the characters of a wide text that has outgrown the room it has in place.
using WideBlock1342f80 = std::vector<wchar_t, StdAllocator_1342f80<wchar_t>>;
static_assert(sizeof(WideBlock1342f80) == 0x18, "WideBlock1342f80 size");
