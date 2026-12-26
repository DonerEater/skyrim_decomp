// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x264e60 ConcreteFormFactory<BGSProjectile, 50>::CreateImpl
// CI hash: 0x264e60 ?CreateImpl@?$ConcreteFormFactory@VBGSProjectile@@$0DC@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: none
#include "ConcreteFormFactory_264e60.h"

// Creates a projectile form on the engine heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<BGSProjectile, 50>::CreateImpl();
