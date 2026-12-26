// Source exposure: mixed (CrashLogger PDB names; sibling symbol-file names; names from a sibling reconstruction; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// ActiveEffectFactory, ActiveEffectFactory::AutoAERegistrar, ActiveEffectFactory::AutoAERegistrar::AutoAERegistrar: CRASHLOGGER_PDB(59818@2026.10.24)
// ActiveEffectFactory::CheckTargetArgs: SYMBOLS(fo4-pdb)
// CheckTargetArgs::pTarget, CheckTargetArgs::pCaster: SIBLING(fo4-private@1b765c70, author-permission); as in ReanimateEffect_5dada0.h and TurnUndeadEffect_5e5720.h
// g_factoryTable0, g_factoryTable1, g_factoryTable2, a_archetype, a_factory0, a_factory1, a_factory2: GUESS(low)
#pragma once

#include <cstdint>

class Actor;
class MagicTarget;

extern void* g_factoryTable0[48];
extern void* g_factoryTable1[48];
extern void* g_factoryTable2[48];

class ActiveEffectFactory
{
public:
    // What the function that tests a target gets; only the members read so far.
    struct CheckTargetArgs
    {
        MagicTarget*  pTarget;  // 00
        Actor*        pCaster;  // 08
    };

    class AutoAERegistrar
    {
    public:
        AutoAERegistrar(std::int32_t a_archetype, void* a_factory0, void* a_factory1, void* a_factory2);  // compared: 0x5d0880
    };
};
