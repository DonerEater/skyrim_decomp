// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x296060 FormQuery295fb0::FormQuery295fb0
// CI hash: 0x296060 ??0FormQuery295fb0@@QEAA@PEAVTESForm@@PEAVTESObjectREFR@@@Z
// Adapted bodies: none
#include "FormQuery295fb0_296060.h"

// The type is that of the form.
FormQuery295fb0::FormQuery295fb0(TESForm* a_form, TESObjectREFR* a_reference) :
    type(a_form->formType),
    form(a_form),
    unk20(0),
    unk30(0),
    unk38(0),
    unk40(0),
    unk48(0)
{
    Function296110();
    reference = GetReferenceHandle(a_reference);
}
