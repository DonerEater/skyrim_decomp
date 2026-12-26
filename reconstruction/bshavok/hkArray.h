// Source exposure: mixed (CommonLibSSE-NG declarations).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the Havok clone units need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkArray, _data, _size, _capacityAndFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the type of the stored elements is not modelled
// hkArray::swap, a_other, data, size, capacityAndFlags, kDontDeallocate, a_data, a_size, a_capacityAndFlags: GUESS(low)
// A Havok array: the data, its size, and the capacity with the not-owned flag in the top bit.
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct hkArray
{
    // Marks an array that does not own its memory.
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000u);

    hkArray() = default;
    hkArray(T* a_data, std::int32_t a_size, std::int32_t a_capacityAndFlags) :
        _data(a_data),
        _size(a_size),
        _capacityAndFlags(a_capacityAndFlags)
    {}
    // An empty array that owns no memory yet.
    explicit hkArray(std::nullptr_t) : _data(nullptr), _size(0), _capacityAndFlags(kDontDeallocate) {}

    // Exchanges the contents of two arrays, member by member.
    void swap(hkArray& a_other)
    {
        T* data = _data;
        _data = a_other._data;
        a_other._data = data;
        std::int32_t size = _size;
        _size = a_other._size;
        a_other._size = size;
        std::int32_t capacityAndFlags = _capacityAndFlags;
        _capacityAndFlags = a_other._capacityAndFlags;
        a_other._capacityAndFlags = capacityAndFlags;
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
static_assert(sizeof(hkArray<void>) == 0x10, "hkArray size");
