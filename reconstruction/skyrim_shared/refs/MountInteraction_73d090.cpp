// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; the executable's RTTI; CrashLogger PDB names; the sources of the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:1052
// 0x73d090 MountInteraction::DesyncImpl
// Adapted bodies: MountInteraction::DesyncImpl follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "MountInteraction_73d090.h"

// Removes the rider from the synchronised references, then unties the two animation graphs unless an event already did.
bool MountInteraction::DesyncImpl(bool a_eventSent, bool a_deleting)
{
    bool                     result = false;
    const ActorPointer18ff80 rider(targetRefr);
    if (rider) {
        TESObjectREFRSync::Remove(rider.get());
        if (a_deleting) {
            synced = false;
        }
        result = true;
    }
    if (!a_eventSent) {
        const ObjectRefHandlePtr17ebe0 mount(actor);
        GraphManagerPtr                mountGraphs;
        GraphManagerPtr                riderGraphs;
        if (rider && mount && mount->GetAnimationGraphManager(mountGraphs) && rider->GetAnimationGraphManager(riderGraphs)) {
            mountGraphs->RemoveDependentManager(riderGraphs, copyOnMountChannels);
            copyOnMountChannels.clear();
        }
    }
    return result;
}
