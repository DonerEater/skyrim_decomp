// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b9800 EscortActorPackageData::GetNumEscortedActorsOfType
// CI hash: 0x7b9800 ?GetNumEscortedActorsOfType@EscortActorPackageData@@QEAAHPEAVActor@@PEAVTESBoundObject@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_3_f4.cpp:84 EscortActorPackageData::GetNumEscortedActorsOfType (CC0-1.0)
// Adapted bodies: EscortActorPackageData::GetNumEscortedActorsOfType from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "EscortActorPackageData_7b9800.h"

// Counts the led actors that are of a type, and forgets those that are gone.
std::int32_t EscortActorPackageData::GetNumEscortedActorsOfType(Actor* a_escorter, TESBoundObject* a_type)
{
    ListNode78c2b0* node = &EscortedActors.head;
    while (node) {
        BSPointerHandle<Actor> handle = EscortedActorList::GetHandle(*node);
        node = node->next;
        const EscortedActorPointer actor(handle);
        if (actor && (actor->IsDeleted() || !actor->IsEscortedBy(a_escorter))) {
            EscortedActors.Remove(handle.handle);
            // The list has changed; start again.
            if (!EscortedActors.IsEmpty()) {
                node = &EscortedActors.head;
            }
        }
    }

    std::int32_t count = 0;
    for (node = &EscortedActors.head; node; node = node->next) {
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>> actor(EscortedActorList::GetHandle(*node));
        if (actor && actor->IsOfType(a_type)) {
            ++count;
        }
    }
    return count;
}
