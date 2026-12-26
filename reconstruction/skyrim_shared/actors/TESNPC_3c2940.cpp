// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: written from the pinned image listing; GetHeadPart is adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_5_o2.cpp:462
// Adapted bodies: TESNPC::GetHeadPart, after the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c2940 TESNPC::Function3c2940
#include "TESNPC_3c2940.h"

// Hides the head of a worn model when something covers its slot; otherwise shows it and updates its hair.
void TESNPC::Function3c2940(TESObjectREFR* a_ref, NiAVObject* a_root)
{
    if (!a_root) {
        // NOTE: original asks for the model as a plain reference, past what an actor would answer
        a_root = a_ref->TESObjectREFR::Get3D2();
        if (!a_root) {
            return;
        }
    }

    NiAVObject* const face = NiAVObject::GetBoneFromName(a_root, FixedStrings::GetSingleton()->bsFaceGenNiNodeSkinned, true);
    TESRace* const    actorRace = static_cast<TESNPC*>(a_ref->GetBaseObject())->race;
    if (face) {
        InventoryChanges* const changes = a_ref->GetInventoryChanges();
        if (changes) {
            const std::uint32_t worn = changes->GetWornMask();
            if (worn & GetBipedObjectMask(actorRace->data.headObject)) {
                face->flags |= kHiddenFlag;
            } else {
                face->flags &= ~kHiddenFlag;
                ShowPartitionsOutsidePrefix(a_root, g_namePrefix185f378);

                BGSHeadPart* hair = GetHeadPart(BGSHeadPart::HeadPartType::kHair);
                if (!hair) {
                    hair = actorRace->Function3e6620(IsFemale(), BGSHeadPart::HeadPartType::kHair);
                }
                if (hair) {
                    const bool hidden = (worn & GetBipedObjectMask(actorRace->data.hairObject)) != 0;
                    NiAVObject* const hairNode = NiAVObject::GetBoneFromName(a_root, hair->formEditorID, true);
                    Function3cc770(hairNode, actorRace, hidden);

                    HeadPartVisitor3ca230 visitor;
                    visitor.root = a_root;
                    visitor.race = actorRace;
                    visitor.hidden = hidden;
                    hair->Function3ca230(visitor);
                }
            }
        }
    }
}
