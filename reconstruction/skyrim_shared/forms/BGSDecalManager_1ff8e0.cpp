// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the executable's RTTI; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_3_o2.cpp:15 (opened after the draft: the names TaskQueueInterface and QueueRemoveDecal; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_a_f4.cpp:230 (opened after the draft: the name RemoveDecal; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ff8e0 BGSDecalManager::RemoveDecal
// Adapted bodies: none
#include "BGSDecalManager_1ff8e0.h"

// guess: removes the decal with an effect ID and takes it off its node, or queues the removal when it may not run here.
bool BGSDecalManager::RemoveDecal(std::uint32_t a_effectID, bool a_permanent)
{
    if (IsTaskPoolRequired()) {
        TaskQueueInterface::GetSingleton()->QueueRemoveDecal(a_effectID, a_permanent);
    } else {
        NiPointer<BSTempEffect> effect;
        const bool found = a_permanent ? BSTempEffect::Function4a9c90(&effect, a_effectID) : BSTempEffect::Function4a9be0(&effect, a_effectID);
        if (found && effect.get()) {
            BSTempEffectSimpleDecal* decal = static_cast<BSTempEffectSimpleDecal*>(effect.get());
            if (decal->decalNode.get()) {
                decal->decalNode.get()->DetachEffect(decal);
                return true;
            }
        }
    }
    return false;
}
