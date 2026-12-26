// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7f72c0 NodeRotation7f72c0::NodeRotation7f72c0
// CI hash: 0x7f72c0 ??0NodeRotation7f72c0@@QEAA@AEBV?$BSPointerHandle@VReference7f72c0@@@@@Z
// Adapted bodies: the manager form of HandleManager17ebe0 in BSPointerHandleLookup.h; the compared body is original
#include "NodeRotation7f72c0.h"

// Keeps the handle and copies the local rotation of the reference's node, if both exist.
NodeRotation7f72c0::NodeRotation7f72c0(const RefHandle5d03f0& a_reference) : reference(a_reference), unk28(0)
{
    const RefPtr5d03f0 object(reference);
    if (object) {
        if (Object3D7f72c0* const node = object->Get3D()) {
            rotation = node->localRotation;
        }
    }
}
