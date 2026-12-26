// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; names from skyrim/ai/BGSProcedureWanderExecState_494ef0.h, skyrim/ai/PooledState.h and bscore/BSTSmartPointer.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_5_o2.cpp:132
// Adapted bodies: BGSProcedureWanderExecState_494fc0::Function494fc0, from src/f4staging/f4blk_140710000_5_o2.cpp (0x140715180) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; and from repository unit 0x494ef0.
// Labels: BGSProcedureWanderExecState_494fc0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x494fc0 BGSProcedureWanderExecState_494fc0::Function494fc0
// CI hash: 0x494fc0 ?Function494fc0@BGSProcedureWanderExecState_494fc0@@UEAAXXZ
// PooledState, StatePool, StatePools, GetKind, Give, Get449860, Find461a70, BSTSmartPointer, Reset: from skyrim/ai/PooledState.h and bscore/BSTSmartPointer.h, labelled there
// kind, pool: GUESS(low)
#include "BGSProcedureWanderExecState_494fc0.h"

#include "bscore/BSTSmartPointer.h"
#include "skyrim/ai/PooledState.h"

// Gives a p state at 0x08 back to the pool of its kind when there is one, clears that member, and releases the
// reference unk18.
void BGSProcedureWanderExecState_494fc0::Function494fc0()
{
    if (PooledState* p = unk08) {
        const void* const& kind = p->GetKind();
        StatePool* pool = StatePools::Get449860()->Find461a70(kind);
        if (pool) {
            pool->Give(p);
        }
    }
    unk08 = nullptr;
    unk18.Reset();
}
