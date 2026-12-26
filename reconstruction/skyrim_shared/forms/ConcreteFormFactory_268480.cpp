// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. InitializeData in the header follows the merged TESAmmo::InitializeData of TESAmmo.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x268480 ConcreteFormFactory<TESAmmo, 42>::CreateImpl
// 0x268780 TESAmmo::TESAmmo
// CI hash: 0x268480 ?CreateImpl@?$ConcreteFormFactory@VTESAmmo@@$0CK@@@UEAAPEAVTESForm@@XZ
// CI hash: 0x268780 ??0TESAmmo@@QEAA@XZ
// Adapted bodies: TESAmmo::InitializeData in the header, from the merged unit of 0x268ac0 (skyrim_shared/forms/TESAmmo.cpp)
#include "ConcreteFormFactory_268480.h"

// Builds the components of ammunition, records its form type and gives its own data the start values.
TESAmmo::TESAmmo()
{
    formType = kAmmoFormType;
    InitializeData();
}

// Creates an ammunition form on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESAmmo, 42>::CreateImpl();
