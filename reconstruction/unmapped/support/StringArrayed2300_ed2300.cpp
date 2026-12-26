// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched array inserts of reconstruction/leaves/ArrayInsert_01.cpp.
// SPDX-License-Identifier: CC0-1.0
// 0xed2300 StringArrayed2300::Insert
// CI hash: 0xed2300 ?Insert@StringArrayed2300@@QEAA_NIAEBVBSFixedString@@@Z
// Adapted bodies: the compared body, from the array inserts of reconstruction/leaves/ArrayInsert_01.cpp
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "StringArrayed2300_ed2300.h"

#include <new>

// Makes room at the index and copies the string there; false when the array could not grow.
bool StringArrayed2300::Insert(unsigned a_index, const BSFixedString& a_value)
{
    const bool reserved = ReserveAt(ArrayInsert_01_ns::InsFunctor_17e16e8_10fd00(this), data, capacity, a_index, sizeof(BSFixedString));
    if (reserved) {
        new (data + a_index) BSFixedString(a_value);
    }
    return reserved;
}
