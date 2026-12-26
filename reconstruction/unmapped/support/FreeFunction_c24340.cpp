// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc24340 Functionc24340
// Adapted bodies: none
#include "FreeFunction_c24340.h"

// Appends a record with a vector and a number.
void Functionc24340(const hkVector4& a_first, std::uint32_t a_value, Recordc24340*& a_cursor)
{
    Recordc24340* record = a_cursor;
    record->first.vector = a_first;
    record->first.lane[0] += Recordc24340::kOffset;
    record->value = a_value;
    record->first.tag = Recordc24340::kTag;
    a_cursor = record + 1;
}
