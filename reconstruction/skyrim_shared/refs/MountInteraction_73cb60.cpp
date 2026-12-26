// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body to the call order and layouts of the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:634
// Adapted bodies: MountInteraction::BeginInteractionImpl from the cited sibling
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x73cb60 MountInteraction::BeginInteractionImpl
#include "MountInteraction_73cb60.h"

// Runs the mount action, then either finishes the mounting at once or queues it until the mount has its 3D; ends the interaction when the action fails.
SyncQueueObj::SYNC_STATUS MountInteraction::BeginInteractionImpl(TESActionData& arActionData, bool abInstant)
{
    SYNC_STATUS status = SYNC_STATUS::kFailed;
    ActorPointer18ff80 rider(handle14);
    NiPointer<Actor> mount;
    if (rider && GetTargetAsActor(mount)) {
        if (arActionData.Process()) {
            BeginMountState();
            if (!GetTargetHas3D()) {
                g_processLists219e570->AddToSyncQueue(BSTSmartPointer<SyncQueueObj>(this));
                status = SYNC_STATUS::kQueued;
            } else {
                status = SYNC_STATUS::kDone;
            }
            if (abInstant) {
                rider->SetMountDismount(false);
                mount->SetMountDismount(false);
            }
        } else {
            EndInteraction(BSTSmartPointer<RefrInteraction>(this), INTERACTION_EXIT::kActionFailed);
        }
    }
    return status;
}
