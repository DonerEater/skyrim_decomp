// Source exposure: mixed (the pinned image listing and its run-time type information; community headers through the included ones).
// Code origin: adapted from this project's reconstruction of 0xfaa8a0 (gamebryo/niparticle/NiPSysData_faa8a0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CreateSummonCreatureEffect_5e3050 from the clone function of NiPSysData_faa8a0 of this project.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x5e3050 CreateSummonCreatureEffect_5e3050
// CI hash: 0x5e3050 ?CreateSummonCreatureEffect_5e3050@@YAPEAVActiveEffect@@PEAUActiveEffectCaster@@PEAUActiveEffectSource@@PEAUActiveEffectItem@@@Z
#include "SummonCreatureEffect_5e3050.h"

namespace
{
    // The memory context that is current while the effect is built.
    constexpr std::uint32_t kEffectMemoryContext = 0x5F;
}

// Creates a summon effect under its memory context, or returns null when there is no memory.
ActiveEffect* CreateSummonCreatureEffect_5e3050(ActiveEffectCaster* a_caster, ActiveEffectSource* a_source, ActiveEffectItem* a_item)
{
    AutoMemContext context(kEffectMemoryContext);
    return new SummonCreatureEffect(a_caster, a_source, a_item);
}
