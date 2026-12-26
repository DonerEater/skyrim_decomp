// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x47f670 BGSProcedureSandboxExecState::NextLinkedReference
// CI hash: 0x47f670 ?NextLinkedReference@BGSProcedureSandboxExecState@@QEAA_NXZ
// Adapted bodies: none
#include "BGSProcedureSandboxExecState_47f670.h"

// Goes on to the reference that the current one is linked to and returns true. This happens only while the flag is set, the
// handle names a reference and the timer has run out. When that reference is linked to nothing or to itself, clears the
// flag and returns false; in the other cases returns false and changes nothing.
bool BGSProcedureSandboxExecState::NextLinkedReference()
{
    bool found = false;
    if (isFollowing) {
        const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> held(reference);
        if (held && !(timer - g_currentTime324430c > 0.0f)) {
            TESObjectREFR* const linked = held->extraList.GetLinkedRef(nullptr);
            if (linked && linked != held.get()) {
                reference = GetReferenceHandle(linked);
                found = true;
            } else {
                isFollowing = false;
            }
        }
    }
    return found;
}
