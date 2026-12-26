// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AppendCopy, RowPart, unk00, value, ConstraintRow, parts, unk20, RowSource, unkA0, unkA4, unkB0, unkB4, unkC0, ConstraintList, AddRow, rows, unkC8: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkArray_ab2a50.h"

// Adds a copy that is made in place.
template <class T>
inline void AppendCopy(hkArray<T>& a_array, const T& a_element)
{
    a_array.ReserveOne();
    new (a_array._data + a_array._size) T(a_element);
    a_array._size++;
}
struct RowPart
{
    std::int32_t unk00;  // 00
    std::int32_t value;  // 04
};
struct ConstraintRow
{
    RowPart      parts[4];  // 00
    std::int32_t unk20;     // 20
};
struct RowSource
{
    std::uint8_t unk00[0xA0];  // 00
    std::int32_t unkA0;        // A0
    std::uint8_t unkA4[0xC];   // A4
    std::int32_t unkB0;        // B0
    std::uint8_t unkB4[0xC];   // B4
    std::int32_t unkC0;        // C0
};
class ConstraintList
{
public:
    std::int32_t AddRow(const RowSource& a_source);

    std::uint8_t           unk00[0xB0];  // 00
    hkArray<ConstraintRow> rows;         // B0
    std::int32_t           unkC0[2];     // C0
    std::int32_t           unkC8;        // C8
};
