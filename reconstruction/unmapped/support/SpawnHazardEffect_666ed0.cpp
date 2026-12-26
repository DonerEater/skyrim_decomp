// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the names of one class and its getter from CharmedBaryon/CommonLibSSE-NG@b93280e; the pinned image listing; skyrim/magic/ActiveEffect_5bb090.h and bscore/BSPointerHandleManagerInterface.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_7_o2.cpp:704
// Adapted bodies: SpawnHazard, from src/f4staging/f4blk_140d50000_7_o2.cpp (0x140d57c80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: SpawnHazardEffect_666ed0.h.
// 0x666ed0 SpawnHazardEffect_666ed0::SpawnHazard
// CI hash: 0x666ed0 ?SpawnHazard@SpawnHazardEffect_666ed0@@QEAAXXZ
#include "SpawnHazardEffect_666ed0.h"

// When the effect setting has a hazard and the target object exists and has a parent cell, spawns the hazard at the object's
// location with this effect's magnitude and keeps its handle; else does nothing.
void SpawnHazardEffect_666ed0::SpawnHazard()
{
    TESObjectREFR_666ed0* pRef = target->GetTargetStatsObject();
    BGSHazard* pHazard = GetBaseObject()->hazard;
    if (pHazard && pRef && pRef->parentCell) {
        SpawnData666ed0 data;
        data.hazard = pHazard;
        data.cell = pRef->parentCell;
        data.location.x = pRef->data.location.x;
        data.location.y = pRef->data.location.y;
        data.location.z = pRef->data.location.z;
        data.actorCause = spActorCause;
        data.ignoreRadiusCheck = true;
        data.magnitude = GetMagnitude();
        float scale = GetBaseObject()->hazardScale;
        bool dualCast = (flags & kDualCastFlag) != 0;
        MagicItem* item = spell;
        data.InheritAndScale(item, GetBaseObject(), dualCast, scale);
        hHazard = MakeHandle(Hazard666ed0::Spawn(data));
    }
}
