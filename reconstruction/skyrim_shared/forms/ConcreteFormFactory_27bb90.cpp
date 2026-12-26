// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header. InitializeData in the header follows the merged TESObjectARMA_27c110.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x27bb90 ConcreteFormFactory<TESObjectARMA, 102>::CreateImpl
// CI hash: 0x27bb90 ?CreateImpl@?$ConcreteFormFactory@VTESObjectARMA@@$0GG@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: TESObjectARMA::InitializeData in the header, from the merged unit of 0x27c110 (skyrim_shared/forms/TESObjectARMA_27c110.cpp)
#include "ConcreteFormFactory_27bb90.h"

// Creates an armour part form on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<TESObjectARMA, 102>::CreateImpl();
