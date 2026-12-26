// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x295fb0 FormQuery295fb0::FormQuery295fb0
// CI hash: 0x295fb0 ??0FormQuery295fb0@@QEAA@IPEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "FormQuery295fb0_295fb0.h"

// unk18 and unk28 get their values from Function296110; the reference is kept as a handle.
FormQuery295fb0::FormQuery295fb0(std::uint32_t a_type, TESObjectREFR* a_reference) :
    type(a_type),
    form(nullptr),
    unk20(0),
    unk30(0),
    unk38(0),
    unk40(0),
    unk48(0)
{
    Function296110();
    reference = GetReferenceHandle(a_reference);
}
