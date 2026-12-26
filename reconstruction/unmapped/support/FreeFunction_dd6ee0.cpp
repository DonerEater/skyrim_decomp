// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the cited CommonLibSSE-NG body (ResizeNoConstruct); the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xdd6ee0 Functiondd6ee0
// Adapted bodies: ResizeNoConstruct follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT).
#include "FreeFunction_dd6ee0.h"

// Adds a_count copies of the value at the end.
void Functiondd6ee0(FillStyles_dd6ee0* a_styles, const FillStyle_dd6ee0& a_value, UPInt a_count)
{
    if (a_count == 0) {
        return;
    }
    const UPInt oldSize = a_styles->size;
    a_styles->ResizeNoConstruct(a_styles, oldSize + a_count);
    FillRange_d31650(a_styles->data + oldSize, a_count, a_value);
}
