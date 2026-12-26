// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x8091c0 VATS::AdvanceCameraShot
// CI hash: 0x8091c0 ?AdvanceCameraShot@VATS@@QEAA_NXZ
// Adapted bodies: none
#include "VATS_8091c0.h"

// Goes on to the shot that follows the current one in the queue; false when there is none.
bool VATS::AdvanceCameraShot()
{
    for (VATSCameraShotQueueNode* node = cameraShotQueue; node; node = node->next) {
        if (node->item == cameraShot) {
            VATSCameraShotQueueNode* const following = node->next;
            if (!following) {
                break;
            }
            if (cameraShot) {
                cameraShot->Function319370();
                cameraShot = nullptr;
            }
            cameraShot = following->item;
            if (cameraShot && cameraShot->unk78 > cameraTime) {
                cameraTime = cameraShot->unk78;
            }
            if (cameraShot && cameraShot->StartsInFirstPerson()) {
                g_playerCamera31a5478->ForceFirstPerson();
            }
            return true;
        }
    }
    if (cameraShot && !cameraShot->IsValid()) {
        cameraShot->Function319370();
        cameraShot = nullptr;
    }
    return false;
}
