// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESObjectBOOK::InitializeData follows the merged unit for 0x27f830; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x27f1d0 ConcreteFormFactory<TESObjectBOOK, 27>::CreateImpl
// CI hash: 0x27f1d0 ?CreateImpl@?$ConcreteFormFactory@VTESObjectBOOK@@$0BL@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: TESObjectBOOK::InitializeData from the merged unit for 0x27f830 (skyrim_shared/forms/TESObjectBOOK)
#include "ConcreteFormFactory_27f1d0.h"

// Creates a book form on the engine heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESObjectBOOK, 27>::CreateImpl();
