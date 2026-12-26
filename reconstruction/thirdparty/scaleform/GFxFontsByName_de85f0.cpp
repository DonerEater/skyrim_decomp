// Source exposure: mixed (community headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xde85f0 GFxFontsByName::Clear
// CI hash: 0xde85f0 ?Clear@GFxFontsByName@@QEAAXXZ
// Adapted bodies: GFxNameTable::Begin, Iterator::Next and Iterator::IsAtEnd follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:398-409, 42-50 and 66-69 (begin, operator++ and IsEnd, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxFontsByName_de85f0.h"

// Forgets every font, but keeps the names.
void GFxFontsByName::Clear()
{
    GLock::Locker locker(&lock);
    for (GFxNameTable::Iterator iterator = fonts.Begin(); !iterator.IsAtEnd(); iterator.Next()) {
        iterator.Get().value = nullptr;
    }
}
