// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b2510 ConcreteFormFactory<TESClass, 10>::CreateImpl
// CI hash: 0x3b2510 ?CreateImpl@?$ConcreteFormFactory@VTESClass@@$09@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "TESClass_3b2510.h"

// Makes a new character class.
template <>
TESForm* ConcreteFormFactory<TESClass, 10>::CreateImpl()
{
    return new TESClass();
}
