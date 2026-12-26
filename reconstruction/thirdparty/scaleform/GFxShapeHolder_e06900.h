// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxShapeWithStyles, fillStyles, fillStylesCount, lineStyles, lineStylesCount, percent, shapeBounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kPathPageSize, shape: GUESS(low)
// GFxShapeHolderStyle, GFxShapeHolderPart, GFxShapeHolder: STANDIN GUESS(low)
// The owner of 0xe06900 is not identified: its size of 0xC0 differs from the community GFxShapeCharacterDef. Its vtable is at 0x1a3c948.
#pragma once

#include "GFxFillStyles_e678f0.h"
#include "GFxShapeNoStyles.h"

// An outline with its own lists of styles. Partial virtual table.
class GFxShapeWithStyles : public GFxShapeNoStyles
{
public:
    explicit GFxShapeWithStyles(std::uint16_t a_pageSize);  // callee at 0xe249e0

    void*         unk70;            // 70
    std::uint64_t unk78;            // 78
    std::uint16_t unk80;            // 80
    std::uint16_t unk82;            // 82
    GFxFillStyle* fillStyles;       // 88
    std::int32_t  fillStylesCount;  // 90
    std::uint32_t unk94;            // 94
    std::uint64_t unk98;            // 98
    void*         lineStyles;       // A0
    std::int32_t  lineStylesCount;  // A8
    std::uint32_t unkAC;            // AC
    std::uint64_t unkB0;            // B0
    float         percent;          // B8
    GRectF        shapeBounds;      // BC
};
static_assert(sizeof(GFxShapeWithStyles) == 0xD0, "GFxShapeWithStyles size");

// The part of the holder at 18; its constructor sets most of it to zero.
struct GFxShapeHolderStyle
{
    GFxShapeHolderStyle();  // callee at 0xe247a0

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint32_t unk40;  // 40
    std::uint16_t unk44;  // 44
};
static_assert(sizeof(GFxShapeHolderStyle) == 0x48, "GFxShapeHolderStyle size");

// The part of the holder at 98. Partial virtual table.
class GFxShapeHolderPart
{
public:
    GFxShapeHolderPart();           // callee at 0xe03a20
    virtual ~GFxShapeHolderPart();  // 00

    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint32_t unk0C;  // 0C
    std::uint64_t unk10;  // 10
    std::uint16_t unk18;  // 18
    std::uint16_t unk1A;  // 1A
    float         unk1C;  // 1C
};
static_assert(sizeof(GFxShapeHolderPart) == 0x20, "GFxShapeHolderPart size");

// Owns one shape and the values that belong to it. Partial virtual table.
class GFxShapeHolder : public GRefCountNTSImpl
{
public:
    // The size of a page for the paths, just under 8 KB.
    static constexpr std::uint16_t kPathPageSize = 0x1FF0;

    GFxShapeHolder();  // compared: 0xe06900

    GFxShapeWithStyles* shape;  // 10
    GFxShapeHolderStyle unk18;  // 18
    GFxFillStyle        unk60;  // 60
    GFxShapeHolderPart  unk98;  // 98
    bool                unkB8;  // B8
    bool                unkB9;  // B9
};
static_assert(sizeof(GFxShapeHolder) == 0xC0, "GFxShapeHolder size");
