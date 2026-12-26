// Source exposure: mixed (the pinned image listing; through hkArray_b7afa0.h and hkReferencedObject_aa26b0.h, CommonLibSSE-NG declarations, 2013 map names and, for a resemblance only, siblings; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectTableca4580, ObjectTableca4580::RemoveColumn, ObjectTableca4580::rows, ObjectTableca4580::columns, ObjectRowca4580, ObjectRowca4580::cells: GUESS(low) STANDIN; guess: hkxMesh and hkxMeshSection, whose arrays in bshavok/hkbVariableValueSet_ad1ae0.h lie at the same places
// ReleaseAt, a_array, a_index, unk00: GUESS(low)
// hkArray, RemoveAt, hkReferencedObject: from bshavok/hkArray.h, bshavok/hkArray_b7afa0.h and bshavok/hkReferencedObject_aa26b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_b7afa0.h"
#include "hkReferencedObject_aa26b0.h"

// Lets go of one object of an array and leaves its place empty.
inline void ReleaseAt(hkArray<hkReferencedObject*>& a_array, std::int32_t a_index)
{
    hkReferencedObject*& object = a_array._data[a_index];
    if (object) {
        object->RemoveReference();
    }
    object = nullptr;
}

// One row: an object for each column.
struct ObjectRowca4580
{
    std::uint8_t                 unk00[0x30];  // 00
    hkArray<hkReferencedObject*> cells;        // 30
};
static_assert(offsetof(ObjectRowca4580, cells) == 0x30, "cells offset");

// A table of objects. The table itself also holds one object for each column.
class ObjectTableca4580
{
public:
    // Takes a column out of the table; the last column moves to its place.
    void RemoveColumn(std::int32_t a_index);

    std::uint8_t                 unk00[0x10];  // 00
    hkArray<ObjectRowca4580*>    rows;         // 10
    hkArray<hkReferencedObject*> columns;      // 20
};
static_assert(offsetof(ObjectTableca4580, columns) == 0x20, "columns offset");
