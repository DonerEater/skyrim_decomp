// Source exposure: mixed (the pinned image listing; its run-time type information; community headers; the public Fallout 4 sibling decompilation through the included header; sibling symbol-file names through the included headers).
// Code origin: the steps are those of the merged ObjectListItem_450e00, which follow the cited sibling body; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_e_f5.cpp:8
// 0x451ba0 BGSPackageDataObjectList::AllocateLocation
// CI hash: 0x451ba0 ?AllocateLocation@BGSPackageDataObjectList@@UEBAPEBVIAIWorldLocation@@AEAVAIWorldLocationContext@@@Z
// Adapted bodies: BGSPackageDataObjectList::AllocateLocation follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "BGSPackageDataObjectList_451ba0.h"

namespace
{
// The memory context locations are allocated under.
constexpr std::uint32_t kLocationMemoryContext = 0x73;
}

// Builds a location around the first object's reference, or around the user when the reference is gone. Null for an empty list.
const IAIWorldLocation* BGSPackageDataObjectList::AllocateLocation(AIWorldLocationContext& a_context) const
{
    AutoMemContext memoryContext(kLocationMemoryContext);

    const IAIWorldLocation* location = nullptr;
    if (items.size != 0) {
        // Both references are held while the location is built.
        CountedRef450e00<Refr450e00> user(&a_context.rUser);
        const ObjectListItem&        item = static_cast<const ObjectListItem*>(items.data)[0];
        HandleRef450e00              refr(item.hRef);

        // A list without a radius of its own gets the smallest one, widened by the size of an actor.
        float locationRadius = radius;
        if (locationRadius <= 0.0f) {
            locationRadius = g_minLocationRadius.value.f;
            const Refr450e00* actor = nullptr;
            if (refr) {
                actor = static_cast<std::uint8_t>(refr->formType) == kActorCharacter ? refr.get() : nullptr;
            }
            if (actor) {
                locationRadius += refr->GetRadius();
            }
        }
        location = CreateRefLocation448940(refr ? static_cast<const CountedRef450e00<Refr450e00>&>(refr) : user, locationRadius);
    }
    return location;
}
