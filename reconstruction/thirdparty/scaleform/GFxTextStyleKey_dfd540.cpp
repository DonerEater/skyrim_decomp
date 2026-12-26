// Source exposure: mixed (community headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xdfd540 GFxTextStyleKey::GFxTextStyleKey
// CI hash: 0xdfd540 ??0GFxTextStyleKey@@QEAA@AEBV0@PEAVGMemoryHeap@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxTextStyleKey_dfd540.h"

// Copies a style; without a heap the texts go to the heap of the original.
// NOTE: a quirk of the original. The link text then uses the heap of the font name, not its own.
GFxTextStyleKey::GFxTextStyleKey(const GFxTextStyleKey& a_other, GMemoryHeap* a_heap) :
    refCount(1),
    fontName(a_other.fontName, a_heap ? a_heap : a_other.fontName.heap),
    url(a_other.url, a_heap ? a_heap : a_other.fontName.heap),
    image(a_other.image),
    shared(a_other.shared),
    color(a_other.color),
    unk3C(a_other.unk3C),
    unk3E(a_other.unk3E),
    unk40(a_other.unk40),
    unk42(a_other.unk42)
{
}
