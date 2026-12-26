// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names and sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: from the pinned image listing; the form bases and the body of slot 1 come from the merged skyrim_shared/forms/ConcreteFormFactory_320d70.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x38fcc0 ConcreteFormFactory<BGSHeadPart, 12>::CreateImpl
// CI hash: 0x38fcc0 ?CreateImpl@?$ConcreteFormFactory@VBGSHeadPart@@$0M@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none in this unit; CreateImpl is the merged template body of ConcreteFormFactory_320d70.h
#include "ConcreteFormFactory_38fcc0.h"

// Creates a head part form on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSHeadPart, 12>::CreateImpl();
