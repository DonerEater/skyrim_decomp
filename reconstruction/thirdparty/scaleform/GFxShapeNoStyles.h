// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxShapeBase, edgeBounds, GFxShapeNoStyles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMeshCache, GFxShapeExtraData, meshes, GFxPathAllocator, first, last, used, pageSize, allocator: GUESS(low)
// GFxShapeBase and GFxShapeNoStyles declare only the destructor of their virtual tables. The community headers keep unk38 in the base; here it is the first member after the base.
#pragma once

#include "GRefCountImplCore.h"
#include "GRectF.h"

class GFxMeshCache;
class GFxShapeExtraData;

// What every kind of shape keeps: its bounds and the meshes that were made from it. Partial virtual table.
class GFxShapeBase : public GNewOverrideBase
{
public:
    virtual ~GFxShapeBase();  // 00

    GRectF             edgeBounds;  // 08
    std::int32_t       unk18;       // 18
    GFxMeshCache*      meshes;      // 20
    void*              unk28;       // 28
    GFxShapeExtraData* unk30;       // 30
};
static_assert(sizeof(GFxShapeBase) == 0x38, "GFxShapeBase size");

// Sets aside room for the paths of a shape; the pages form a list.
struct GFxPathAllocator
{
    void*         first;     // 00
    void*         last;      // 08
    std::uint16_t used;      // 10
    std::uint16_t pageSize;  // 12
};
static_assert(sizeof(GFxPathAllocator) == 0x18, "GFxPathAllocator size");

// A shape that has an outline but no styles of its own, such as a letter. Partial virtual table.
class GFxShapeNoStyles : public GFxShapeBase
{
public:
    explicit GFxShapeNoStyles(std::uint16_t a_pageSize);  // callee at 0xe24970
    ~GFxShapeNoStyles() override;                         // 00, callee at 0xe25450

    std::uint16_t    unk38;      // 38
    GFxPathAllocator allocator;  // 40
    void*            unk58;      // 58
    void*            unk60;      // 60
    std::uint16_t    unk68;      // 68
};
static_assert(sizeof(GFxShapeNoStyles) == 0x70, "GFxShapeNoStyles size");
