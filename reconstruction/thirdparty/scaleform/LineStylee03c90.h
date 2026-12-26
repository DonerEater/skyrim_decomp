// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included headers; the public Fallout 4 sibling decompilation through ScaleformHeape43af0_e43af0.h and GFxEditTextCharacterDef_d945c0.h; community headers through the included header).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LineStylee03c90, FillStylee03c90: GUESS(low) STANDIN
// LineStylee03c90::operator=, LineStylee03c90::~LineStylee03c90, LineStylee03c90::SetPixelHinting, LineStylee03c90::SetScaling, LineStylee03c90::SetStartCap, LineStylee03c90::SetEndCap, LineStylee03c90::SetJoin, LineStylee03c90::kPixelHinting, LineStylee03c90::kScalingMask, LineStylee03c90::kJoinMask, LineStylee03c90::kStartCapMask, LineStylee03c90::kEndCapMask, LineStylee03c90::width, LineStylee03c90::color, LineStylee03c90::fill, LineStylee03c90::flags, LineStylee03c90::miterLimit: GUESS(low)
// FillStylee03c90::FillStylee03c90, FillStylee03c90::~FillStylee03c90, a_other, a_hinting, a_scaling, a_cap, a_join, a_size, a_block: GUESS(low)
// Ownere03710, ResourceSlote03710: from Ownere03710_e03710.h; GColor: from GFxEditTextCharacterDef_d945c0.h; g_scaleformHeap3275ae0: from ScaleformHeape43af0_e43af0.h; all labelled there
// Adapted bodies: none.
#pragma once

#include "GFxEditTextCharacterDef_d945c0.h"
#include "Ownere03710_e03710.h"
#include "ScaleformHeape43af0_e43af0.h"

#include <cstddef>
#include <cstdint>

// The fill of a line that is not drawn in one color: the merged class with its clean-up and its heap.
class FillStylee03c90 : public Ownere03710
{
public:
    // The class adds no members, so its copy is the function that the base header declares as the copy of Ownere03710.
    FillStylee03c90(const FillStylee03c90& a_other);  // callee at 0xe03710

    ~FillStylee03c90()
    {
        if ((styleFlags & kHoldsObject) != 0 && object) {
            object->Release();
        }
        if (slot.slotKind == ResourceSlote03710::kCountedResource && slot.resource) {
            slot.resource->Release();
        }
    }

    // noexcept: the function tests the block for null before it makes the object
    static void* operator new(std::size_t a_size) noexcept { return g_scaleformHeap3275ae0->Alloc(a_size, nullptr); }
    static void operator delete(void* a_block) { g_scaleformHeap3275ae0->Free(a_block); }
};
static_assert(sizeof(FillStylee03c90) == 0x38, "FillStylee03c90 size");

// How a line is drawn. It owns its fill.
class LineStylee03c90
{
public:
    static constexpr std::uint16_t kPixelHinting = 1;
    static constexpr std::uint16_t kScalingMask = 6;
    static constexpr std::uint16_t kJoinMask = 0x30;
    static constexpr std::uint16_t kStartCapMask = 0xC0;
    static constexpr std::uint16_t kEndCapMask = 0x300;

    virtual ~LineStylee03c90();  // 00

    LineStylee03c90& operator=(const LineStylee03c90& a_other);

    void SetPixelHinting(bool a_hinting)
    {
        flags &= ~kPixelHinting;
        if (a_hinting) {
            flags |= kPixelHinting;
        }
    }
    void SetScaling(std::uint32_t a_scaling)
    {
        flags &= ~kScalingMask;
        flags |= a_scaling & kScalingMask;
    }
    void SetStartCap(std::uint32_t a_cap)
    {
        flags &= ~kStartCapMask;
        flags |= a_cap & kStartCapMask;
    }
    void SetEndCap(std::uint32_t a_cap)
    {
        flags &= ~kEndCapMask;
        flags |= a_cap & kEndCapMask;
    }
    void SetJoin(std::uint32_t a_join)
    {
        flags &= ~kJoinMask;
        flags |= a_join & kJoinMask;
    }

    std::uint16_t    width;       // 08
    GColor           color;       // 0C
    FillStylee03c90* fill;        // 10
    std::uint16_t    flags;       // 18
    float            miterLimit;  // 1C
};
static_assert(offsetof(LineStylee03c90, color) == 0x0C, "color offset");
static_assert(offsetof(LineStylee03c90, fill) == 0x10, "fill offset");
static_assert(sizeof(LineStylee03c90) == 0x20, "LineStylee03c90 size");
