// Source exposure: mixed (community declarations; the image's run-time type information; sibling text momusdigital/f3_decomp, compared after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2866c0 TESObjectMISC::TESObjectMISC
// CI hash: 0x2866c0 ??0TESObjectMISC@@QEAA@XZ
// 0x286410 ConcreteFormFactory<TESObjectMISC, 32>::CreateImpl
// CI hash: 0x286410 ?CreateImpl@?$ConcreteFormFactory@VTESObjectMISC@@$0CA@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "TESObjectMISC_2866c0.h"

// Starts a miscellaneous item.
TESObjectMISC::TESObjectMISC()
{
    formType = 0x20;
    Function1e60b0(true);
}

// Makes a new miscellaneous item.
template <>
TESForm* ConcreteFormFactory<TESObjectMISC, 32>::CreateImpl()
{
    return new TESObjectMISC();
}
