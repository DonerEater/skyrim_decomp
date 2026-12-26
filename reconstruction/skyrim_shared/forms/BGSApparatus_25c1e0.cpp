// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25c1e0 ConcreteFormFactory<BGSApparatus, 33>::CreateImpl
// CI hash: 0x25c1e0 ?CreateImpl@?$ConcreteFormFactory@VBGSApparatus@@$0CB@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "BGSApparatus_25c1e0.h"

// Makes a new alchemical apparatus.
template <>
TESForm* ConcreteFormFactory<BGSApparatus, 33>::CreateImpl()
{
    return new BGSApparatus();
}
