// Source exposure: mixed (this project's unit for 0x984de0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x1272b20 ErasableArray_1272b20<Part10d6a0>::Erase
// 0x127a9f0 ErasableArray_1272b20<TextElement_127a9f0>::Erase
#include "ErasableArray_1272b20.h"

template <class T>
typename ErasableArray_1272b20<T>::Place ErasableArray_1272b20<T>::Erase(const Place& a_where)
{
    const std::uint32_t index = IndexOf(a_where);
    Remove(index, 1);
    if (size == 0) {
        return Place(nullptr);
    }
    return Place(data + index);
}

template ErasableArray_1272b20<Part10d6a0>::Place ErasableArray_1272b20<Part10d6a0>::Erase(const Place&);
template ErasableArray_1272b20<TextElement_127a9f0>::Place ErasableArray_1272b20<TextElement_127a9f0>::Erase(const Place&);
