// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9ffb50 papyrus::Actor::AttachAshPile
// CI hash: 0x9ffb50 ?AttachAshPile@Actor@papyrus@@SAXPEAVVM@@IPEAV1@PEAVTESForm@@@Z
// Adapted bodies: mem_Actor_AttachAshPile, from momusdigital/f4_decomp
// src/f4staging/f4blk_141380000_7_f4_mbsscraparray-bstarray.cpp, revision ac7151ed, CC0-1.0.
#include "Actor_9ffb50.h"

// Native: queues the change of an actor into an ash pile; without a form it uses the default ash pile.
void papyrus::Actor::AttachAshPile(VM* a_vm, std::uint32_t a_stackId, ::Actor* a_self, TESForm* a_ashPile)
{
    TESForm* ashPile = nullptr;
    if (!a_ashPile) {
        ashPile = g_defaultAshPile31df2c8;
    } else if (a_ashPile->IsBoundObject()) {
        ashPile = a_ashPile;
    } else if (a_ashPile->formType == FormType::LeveledItem) {
        BSScrapArray<CALCED_OBJECT> picked(16);
        static_cast<TESLevItem*>(a_ashPile)->leveledList.CalculateCurrentFormList(GetCalcLevel(a_self, false), 1, picked, 0, true);
        for (std::uint32_t i = 0; i < picked.size; ++i) {
            if (picked[i].object) {
                ashPile = picked[i].object;
                i = picked.size;
            }
        }
        if (!ashPile) {
            WritePapyrusLog(a_ashPile, kText1995170, a_vm, a_stackId, Severity::kWarning);
            ashPile = g_defaultAshPile31df2c8;
        }
    } else {
        WritePapyrusLog(a_ashPile, kText19951c0, a_vm, a_stackId, Severity::kError);
        return;
    }

    if (ashPile) {
        ActorHandle handle;
        if (!g_skyrimVM21a36e0->QueuePostRenderCall(BSTSmartPointer<SkyrimScript::DelayFunctor>(new SkyrimScript::AttachAshPileFunctor(*GetActorHandle687400(a_self, &handle), ashPile, a_vm, a_stackId)))) {
            WritePapyrusLog(a_self, kText1995220, a_vm, a_stackId, Severity::kError);
        }
    }
}
