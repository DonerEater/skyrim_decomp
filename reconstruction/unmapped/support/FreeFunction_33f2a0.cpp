// Source exposure: mixed (the pinned image listing and its table of script commands; CommonLibSSE-NG declarations; CrashLogger PDB names; the sources of the included headers, named there; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x33f2a0 HasSpell
// CI hash: 0x33f2a0 ?HasSpell@@YA_NPEAVTESObjectREFR@@PEAVTESForm@@PEAXAEAN@Z
// 0x33f3a0 HasShout
// CI hash: 0x33f3a0 ?HasShout@@YA_NPEAVTESObjectREFR@@PEAVTESForm@@PEAXAEAN@Z
// Adapted bodies: none here; AsActor in the header follows the Fallout 4 sibling source named there
#include "FreeFunction_33f2a0.h"

// Sets a_result to one when the reference is an actor that knows the spell, else to zero. The value is also written to the
// console when the output switch of the thread is on. The function itself always returns true.
bool HasSpell(TESObjectREFR* a_ref, TESForm* a_spell, void*, double& a_result)
{
    a_result = 0.0;
    if (a_spell && a_ref) {
        Actor* const actor = a_ref->AsActor();
        if (actor) {
            const double value = actor->Function6d7710(a_spell) ? 1.0 : 0.0;
            a_result = value;
            if (Script_tls_0x600) {
                GetConsole()->Function90f1b0(g_text1839950, GetActorBase(actor)->GetFullName(), a_spell->GetFormEditorID(), value);
            }
        }
    }
    return true;
}

// Sets a_result to one when the reference is an actor that knows the shout, else to zero. The value is also written to the
// console when the output switch of the thread is on. The function itself always returns true.
bool HasShout(TESObjectREFR* a_ref, TESForm* a_shout, void*, double& a_result)
{
    a_result = 0.0;
    if (a_shout && a_ref) {
        Actor* const actor = a_ref->AsActor();
        if (actor) {
            const double value = actor->HasShout(a_shout) ? 1.0 : 0.0;
            a_result = value;
            if (Script_tls_0x600) {
                GetConsole()->Function90f1b0(g_text1839968, GetActorBase(actor)->GetFullName(), a_shout->GetFormEditorID(), value);
            }
        }
    }
    return true;
}
