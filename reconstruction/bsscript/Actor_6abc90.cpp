// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6abc90 Actor::FindHorsetoRideOnLoad
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_5_f4.cpp:361
// Adapted bodies: none in this file; the header names those of its helpers
#include "Actor_6abc90.h"

// Puts an actor on foot on a horse: its own, or else one that Function6b5f30 finds for it.
void Actor::FindHorsetoRideOnLoad()
{
    if (IsOnMount()) {
        return;
    }

    Actor* horse = nullptr;
    ObjectRefHandlePtr reference(extraList.GetHorse());
    if (!reference) {
        reference = Function6b5f30(false);
    }
    if (reference) {
        horse = reference->AsActor();
    }

    if (Function6d3720(horse)) {
        const AutoMemContext context(kInteractionContext);
        const BSTSmartPointer<RefrInteraction> interaction(new MountInteraction(this, horse));
        Function78cf30(interaction);
    }
}
