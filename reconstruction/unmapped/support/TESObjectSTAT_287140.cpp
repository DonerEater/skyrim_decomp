// Source exposure: mixed (the executable's run-time type information; community declarations; a sibling body named in the unit header, found by the origin check after drafting; the pinned image listing; through MemoryManager.h, community declarations and symbol-file names; through ConcreteFormFactory.h and IFormFactory.h, community declarations and CrashLogger PDB names; through BSFixedString.h and TESForm.h, community declarations and Address Library names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x287140 ConcreteFormFactory<TESObjectSTAT, 34>::CreateImpl
// CI hash: 0x287140 ?CreateImpl@?$ConcreteFormFactory@VTESObjectSTAT@@$0CC@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "TESObjectSTAT_287140.h"

// Makes a new static form.
template <>
TESForm* ConcreteFormFactory<TESObjectSTAT, 34>::CreateImpl()
{
    return new TESObjectSTAT();
}
