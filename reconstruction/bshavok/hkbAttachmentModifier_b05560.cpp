// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb05560 hkbAttachmentModifier::hkbAttachmentModifier
// CI hash: 0xb05560 ??0hkbAttachmentModifier@@QEAA@AEBV0@@Z
// Adapted bodies: none.
#include "hkbAttachmentModifier_b05560.h"

// Copies the events and the settings as one block; the copy then gets its own attachment setup.
hkbAttachmentModifier::hkbAttachmentModifier(const hkbAttachmentModifier& a_other) :
    hkbModifier(a_other),
    attacheeRB(nullptr),
    oldMotionType(false),
    oldFilterInfo(0),
    attachment(nullptr)
{
    // NOTE: original quirk: the block also holds counted pointers (the payloads of the events, the setup and the two handles)
    // and their references are not counted here, so both modifiers release the same objects.
    hkString::memCpy(&sendToAttacherOnAttach, &a_other.sendToAttacherOnAttach, offsetof(hkbAttachmentModifier, attacheeLayer) + sizeof(attacheeLayer) - offsetof(hkbAttachmentModifier, sendToAttacherOnAttach));
    if (a_other.attachmentSetup._ptr) {
        attachmentSetup.adopt(new hkbAttachmentSetup(*a_other.attachmentSetup._ptr));
    }
}
