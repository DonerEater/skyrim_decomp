// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xe678f0 GFxFillStyles::Append
// CI hash: 0xe678f0 ?Append@GFxFillStyles@@QEAAXAEBVGFxFillStyle@@@Z
// Adapted bodies: GFxFillStyles::Resize follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82-95 (GArrayDataBase::ResizeNoConstruct, MIT); GFxFillStyles::DestructLast follows include/RE/G/GConstructorMov.h:54-60 (DestructArray, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxFillStyles_e678f0.h"

// Adds a copy of a style at the end.
void GFxFillStyles::Append(const GFxFillStyle& a_style)
{
    Resize(size + 1);
    ::new (static_cast<void*>(&data[size - 1])) GFxFillStyle(a_style);
}
