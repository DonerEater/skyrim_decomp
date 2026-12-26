// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkArray_ab2a50.h, hkReferencedObject_b45aa0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexShape, hkpConvexListShape: EXE_RTTI
// hkpConvexShape::radius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, SetChildren, unk00, radius, unk24, children: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_b45aa0.h"
#include "hkArray_ab2a50.h"

class hkpConvexShape : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x10];  // 10
    float        radius;       // 20
};
class hkpConvexListShape
{
public:
    void SetChildren(hkpConvexShape* const* a_children, std::int32_t a_count);

    std::uint8_t    unk00[0x20];        // 00
    float           radius;             // 20
    std::uint8_t    unk24[0x44];        // 24
    hkArray<hkpConvexShape*> children;  // 68
};
