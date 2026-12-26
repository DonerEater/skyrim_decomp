// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layout, form type and sizes come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_2_f4.cpp:162
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00560000_od.cpp:1460
// 0x3033e0 TESObjectREFR::UpdateEnableStateChildrenFlagsRecursive
// Adapted bodies: TESObjectREFR::UpdateEnableStateChildrenFlagsRecursive; the helpers are named in the header
#include "TESObjectREFR_3033e0.h"

// Gives the references whose enable state follows this one the flag that fits it, and those that follow them; an actor that
// becomes enabled gets its AI. References that are gone leave the list.
void TESObjectREFR::UpdateEnableStateChildrenFlagsRecursive()
{
    ObjectRefHandleList* node = extraList.Function165910();
    while (node && !node->IsEmpty()) {
        ObjectRefHandlePtr child(node->item);
        if (child) {
            bool disabled = IsDisabled();
            if (child->extraList.Function165790()) {
                disabled = !disabled;
            }
            if (child->IsDisabled() != disabled) {
                child->SetDisabled(disabled);
                if (!disabled) {
                    Actor* actor = child->AsActor();
                    if (actor && !actor->currentProcess) {
                        actor->currentProcess = new AIProcess;
                        actor->SetProcessLevel(actor->GetDesiredProcessLevel());
                    }
                }
                child->UpdateEnableStateChildrenFlagsRecursive();
            }
            node = node->next;
        } else {
            node->RemoveHead(nullptr, nullptr);
        }
    }
}
