// Source exposure: mixed (community declarations; the pinned image listing; declarations of gamebryo/niparticle/NiParticlesData_f14550.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x14e98d0 (reconstruction/bscore/BSTreeNode_14e98d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiParticlesData, ObjectBasef14550::unk10: from gamebryo/niparticle/NiParticlesData_f14550.h, labelled there
// NiParticlesDataFactory_f14f80, NiParticlesDataFactory_f14f80::Create: GUESS(low) STANDIN; the owner of the function is unidentified
// data: GUESS(low); names chosen here
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from gamebryo/niparticle/NiParticlesData_f14550.h, labelled there (the allocation of the new expression)
#pragma once

#include "NiParticlesData_f14550.h"

// Makes particle data whose first byte at 0x10 is 1.
struct NiParticlesDataFactory_f14f80
{
    // Returns new particle data from the engine heap with the first byte at 0x10 set to 1.
    static NiParticlesData* Create();  // compared: 0xf14f80
};
