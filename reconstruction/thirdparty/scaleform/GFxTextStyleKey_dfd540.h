// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GStringDH, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxSharedStyle, AddRef, Release, refCount, GFxTextStyleKey, fontName, url, image, shared, color: GUESS(low)
#pragma once

#include "GString_cff530.h"

// A string that keeps its text in a chosen heap.
class GStringDH : public GString
{
public:
    GStringDH(const GString& a_other, GMemoryHeap* a_heap);  // callee at 0xcfe3d0

    GMemoryHeap* heap;  // 08
};
static_assert(sizeof(GStringDH) == 0x10, "GStringDH size");

// Something small that several keys share.
struct GFxSharedStyle
{
    void AddRef() { ++refCount; }
    void Release();  // GPtr needs the declaration; no compared function calls it, and its address is not known

    std::int32_t refCount;  // 00
};

// How a piece of text looks: its font, its link and its sizes.
class GFxTextStyleKey : public GNewOverrideBase
{
public:
    GFxTextStyleKey(const GFxTextStyleKey& a_other, GMemoryHeap* a_heap);  // compared: 0xdfd540

    std::uint32_t          refCount;  // 00
    GStringDH              fontName;  // 08
    GStringDH              url;       // 18
    GPtr<GRefCountNTSImpl> image;     // 28
    GPtr<GFxSharedStyle>   shared;    // 30
    std::uint32_t          color;     // 38
    std::int16_t           unk3C;     // 3C
    std::uint16_t          unk3E;     // 3E
    std::uint8_t           unk40;     // 40
    std::uint16_t          unk42;     // 42
};
static_assert(offsetof(GFxTextStyleKey, unk42) == 0x42, "GFxTextStyleKey::unk42 offset");
