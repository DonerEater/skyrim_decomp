// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3532d0 GameFunctions::DisableAllActors
// Adapted bodies: through the headers, from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): IsInitiallyDisabled from src/RE/T/TESObjectREFR.cpp:699.
#include "GameFunctions_3532d0.h"

// Disables every actor of the four process lists except the reference itself and those that start disabled, and
// marks the script's locals when one was disabled.
bool GameFunctions::DisableAllActors(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                     ScriptLocals* a_locals, double&, std::uint32_t&)
{
    Actor* const self = dynamic_cast<Actor*>(a_thisObj);
    for (std::uint32_t list = 0; list < kProcessLevels; ++list) {
        for (std::uint32_t i = 0; i < g_219e570->processLists[list].count.size; ++i) {
            const BSTArray<ActorHandle>* const lists = g_219e570->processLists;
            const ActorHandle* const           handles = lists[list].data;
            const ActorSmartPointer            actor(handles[i]);
            if (actor && actor.get() != self && !actor->IsInitiallyDisabled()) {
                Function345830(actor.get(), false);
                a_locals->flags |= ScriptLocals::kUnk01;
            }
        }
    }
    return true;
}
