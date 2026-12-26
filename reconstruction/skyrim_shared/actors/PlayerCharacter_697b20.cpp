// Source exposure: mixed (community headers; CrashLogger PDB names; Address Library names, a Fallout 4 symbol name and a name of the private Fallout 4 sibling through merged units; the pinned image listing and its run-time type information; the Fallout 3 sibling and the public Fallout 4 sibling, named by the origin check of the included headers only; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x697b20 PlayerCharacter_697b20::ProcessLimbSkin697b20
// CI hash: 0x697b20 ?ProcessLimbSkin697b20@PlayerCharacter_697b20@@QEAAXIPEAVNiAVObject@@@Z
// kHiddenFlag: GUESS(low)
// Adapted bodies: PlayerCharacter_697b20::GetBodyPartData (header), from the merged Actor::GetBodyPartData in reconstruction/skyrim_shared/actors/Actor_671af0.cpp
#include "PlayerCharacter_697b20.h"

namespace
{
    constexpr std::uint32_t kHiddenFlag = 1;
}

// Hands every skinned child of the actor's 3D that belongs to the limb to the body part data; limb 0 makes the child visible first.
void PlayerCharacter_697b20::ProcessLimbSkin697b20(std::uint32_t a_limb, NiAVObject* a_limbNode)
{
    NiNode* root = static_cast<NiNode*>(TESObjectREFR_697b20::Get3D2());
    BGSBodyPartData_697b20* bodyParts = GetBodyPartData();
    if (bodyParts && bodyParts->GetBodyPart(a_limb) && a_limbNode) {
        for (std::uint32_t i = 0; i < root->childrenSize; ++i) {
            NiAVObject* child = root->children[i];
            if (child && NiAVObject_697b20::HasSkinInstanceRecursive(child) && Function697330(child, a_limbNode)) {
                if (a_limb == 0) {
                    child->flags &= ~kHiddenFlag;
                }
                Function38a660(a_limb, child);
                bodyParts->Function38b820(a_limbNode, root, a_limb, child);
            }
        }
    }
}
