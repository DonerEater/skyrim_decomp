// Source exposure: mixed (community declarations; the pinned image listing; declarations of gamebryo/niparticle/NiParticlesData_f14550.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x14e98d0 (reconstruction/bscore/BSTreeNode_14e98d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiParticlesDataFactory_f14f80::Create, adapted from this project's reconstruction of 0x14e98d0 (reconstruction/bscore/BSTreeNode_14e98d0.cpp).
// 0xf14f80 NiParticlesDataFactory_f14f80::Create
// CI hash: 0xf14f80 ?Create@NiParticlesDataFactory_f14f80@@SAPEAVNiParticlesData@@XZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "NiParticlesData_f14f80.h"

// Returns new particle data from the engine heap with the first byte at 0x10 set to 1.
NiParticlesData* NiParticlesDataFactory_f14f80::Create()
{
    NiParticlesData* data = new NiParticlesData();
    data->unk10 = true;
    return data;
}
