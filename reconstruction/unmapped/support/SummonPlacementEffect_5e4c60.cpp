// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; declarations of skyrim_shared/tempeffects/ReferenceEffect_5dbae0.h and gamebryo/nianimation/SimpleAnimationGraphManagerHolder.h, labelled there, of which no text stands in this file).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5e4c60 SummonPlacementEffect::FinishLoadGame
// CI hash: 0x5e4c60 ?FinishLoadGame@SummonPlacementEffect@@UEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none.

#include "SummonPlacementEffect_5e4c60.h"

// Finishes loading saved summon placement effect state, restores placed position, and frees load data.
void SummonPlacementEffect::FinishLoadGame(BGSLoadGameBuffer* a_buf)
{
    ReferenceEffect::FinishLoadGame(a_buf);
    if (loadSlot88.data00)
    {
        SummonLoadBuf buf;
        loadSlot88.ReadIntoBuffer(&buf, 0);
        SummonLoadVisitor visitor(&buf);
        if (!VisitTarget(*this, &visitor) && placed80)
        {
            SummonPlacedObj* placed = placed80;
            SummonRefTarget* target = placed->field18;
            if (target)
            {
                target = target->GetEffectTarget();
                placed = placed80;
            }
            placed->posX6C = posX70;
            placed->posY70 = posY74;
            placed->posZ74 = posZ78;
            if (target)
            {
                ApplyLoadBuffer(target, &buf, g_summonApplyScale);
            }
        }
    }
    loadSlot88.Clear();
}
