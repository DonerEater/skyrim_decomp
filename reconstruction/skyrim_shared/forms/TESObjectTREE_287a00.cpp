// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing; CrashLogger PDB names, through a merged header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x287a00 ConcreteFormFactory<TESObjectTREE, 38>::CreateImpl
// CI hash: 0x287a00 ?CreateImpl@?$ConcreteFormFactory@VTESObjectTREE@@$0CG@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: the TESObjectTREE constructor, from its merged twin 0x287d00 (reconstruction/unmapped/support/TESObjectTREE_287d00.cpp)
#include "TESObjectTREE_287a00.h"

// Makes a new tree.
template <>
TESForm* ConcreteFormFactory<TESObjectTREE, 38>::CreateImpl()
{
    return new TESObjectTREE();
}
