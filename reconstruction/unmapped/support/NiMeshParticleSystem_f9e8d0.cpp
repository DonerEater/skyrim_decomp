// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; FO3 and FO4 sources that the origin check names, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xf9e8d0 NiMeshParticleSystem::UpdateParticles
// CI hash: 0xf9e8d0 ?UpdateParticles@NiMeshParticleSystem@@QEAAXPEAX@Z
// Adapted bodies: none
#include "NiMeshParticleSystem_f9e8d0.h"

#include <cmath>

// Updates the base, then gives the master mesh the system's own transform.
void NiMeshParticleSystem::UpdateParticles(void* a_data)
{
    UpdateBase(a_data);
    ParticleData* data = particles;
    data->master->local.rotate = world.rotate;
    data->master->local.translate = world.translate;
    data->master->local.scale = std::fabs(world.scale);
    data->master->UpdateWorldData(a_data);
}
