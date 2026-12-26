// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxShapeBase, GFxShapeBase::GFxShapeBase: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the layout is the one of CommonLibSSE-NG, and only the destructor of the virtual functions is declared
// GFxShapeBase::~GFxShapeBase, edgeBounds, unk20, unk28, unk30, unk38: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); unk38 is 16 bits wide here, which is what the constructor clears
// refCount: GUESS(low); unk18 in CommonLibSSE-NG, but the merged 0xe26370 (unmapped/support/Obje26370) counts a shape up there with an atomic addition
// GRect::Clear: GUESS(low)
// GRect, GRectF, left, top, right, bottom: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GAtomicInt: from GFxSpriteDef_d5a700.h, labelled there
#pragma once

#include "GFxSpriteDef_d5a700.h"

#include <cstddef>
#include <cstdint>

// A rectangle that starts with all four sides at zero.
template <class T>
class GRect
{
public:
    // Makes the rectangle empty: sets all four sides to zero.
    void Clear() { left = 0; top = 0; right = 0; bottom = 0; }

    T left = 0;    // 00
    T top = 0;     // 04
    T right = 0;   // 08
    T bottom = 0;  // 0C
};
using GRectF = GRect<float>;

// The part that every vector shape has.
class GFxShapeBase
{
public:
    GFxShapeBase();  // compared: 0xe24930
    virtual ~GFxShapeBase();  // 00

    GRectF                   edgeBounds;  // 08
    GAtomicInt<std::int32_t> refCount;    // 18
    std::uint64_t            unk20;       // 20
    std::uint64_t            unk28;       // 28
    std::uint64_t            unk30;       // 30
    std::uint16_t            unk38;       // 38
};
static_assert(offsetof(GFxShapeBase, edgeBounds) == 0x08, "GFxShapeBase::edgeBounds offset");
static_assert(offsetof(GFxShapeBase, refCount) == 0x18, "GFxShapeBase::refCount offset");
static_assert(offsetof(GFxShapeBase, unk38) == 0x38, "GFxShapeBase::unk38 offset");
static_assert(sizeof(GFxShapeBase) == 0x40, "GFxShapeBase size");
