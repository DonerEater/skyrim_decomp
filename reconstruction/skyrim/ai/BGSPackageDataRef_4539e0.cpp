// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; Fallout 4 PDB names and the public Fallout 3 sibling decompilation through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406b0000_1_o2.cpp:197
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:8
// 0x4539e0 BGSPackageDataRef::AllocateLocation
// Adapted bodies: BGSPackageDataRef::AllocateLocation (f4_decomp src/f4staging/f4blk_1406b0000_1_o2.cpp:197)
#include "BGSPackageDataRef_4539e0.h"

namespace
{
// The memory context locations are allocated under.
constexpr std::uint32_t kLocationMemoryContext = 0x73;
}

// Builds a location around the target's reference, or around the user when the target names none.
const IAIWorldLocation* BGSPackageDataRef::AllocateLocation(AIWorldLocationContext& a_context) const
{
    AutoMemContext memoryContext(kLocationMemoryContext);

    // Both references are held while the location is built.
    const NiPointer<TESObjectREFR> user(&a_context.rUser);
    const AITargetContext        targetContext(a_context.rUser, a_context.pQuest);
    const ObjectRefHandlePtr     refr(target->GetRef(targetContext));

    // The smallest radius, widened by the size of an actor.
    float radius = g_minLocationRadius.settingValue.f;
    if (refr && refr->AsActor()) {
        radius += refr->GetRadius();
    }
    return CreateRefLocation448940(refr ? refr : user, radius);
}
