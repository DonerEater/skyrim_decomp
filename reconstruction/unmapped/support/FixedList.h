// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors, which share one layout).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// FixedList, room: GUESS(low) STANDIN; probably the class that the image's type information calls bnet::impl::FixedVector
#pragma once

#include <cstddef>

// A list that keeps its first elements in the room behind it. Buffer is the merged stand-in that has the destructor.
template <class Buffer, class T, std::size_t Room>
struct FixedList : public Buffer
{
    FixedList()
    {
        this->inner.begin = nullptr;
        this->inner.end = nullptr;
        this->inner.cap = nullptr;
        this->extra = nullptr;
    }

    // Copies the elements. The copy for lists of platforms is at 0x126be60, where the merged FreeFunction_126be60.h has it as
    // the constructor of an unnamed class.
    FixedList(const FixedList& a_other);

    T room[Room];  // 20
};
