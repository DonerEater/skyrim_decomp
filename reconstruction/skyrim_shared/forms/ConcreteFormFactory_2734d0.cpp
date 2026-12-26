// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. InitializeData in the header follows the merged TESObjectLIGH_273a80.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2734d0 ConcreteFormFactory<TESObjectLIGH, 31>::CreateImpl
// 0x2737c0 TESObjectLIGH::TESObjectLIGH
// CI hash: 0x2734d0 ?CreateImpl@?$ConcreteFormFactory@VTESObjectLIGH@@$0BP@@@UEAAPEAVTESForm@@XZ
// CI hash: 0x2737c0 ??0TESObjectLIGH@@QEAA@XZ
// Adapted bodies: TESObjectLIGH::InitializeData in the header, from the merged unit of 0x273a80 (skyrim_shared/forms/TESObjectLIGH_273a80.cpp)
#include "ConcreteFormFactory_2734d0.h"

// Builds the components of a light, records its form type and gives its own data the start values.
TESObjectLIGH::TESObjectLIGH()
{
    formType = kLightFormType;
    InitializeData();
}

// Creates a light form on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESObjectLIGH, 31>::CreateImpl();
