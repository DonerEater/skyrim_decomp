// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; the pinned image listing).
// Code origin: adapted; the body and the stand-ins follow skyrim_shared/forms/BGSFootIkRaycastInterfaceDB_54a560 and _54a2a0 of open pull request 4108 (commit 37670cbba4, same contributor, MIT); names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x54a9f0 BGSFootIkRaycastInterfaceDB::Function54a9f0
// CI hash: 0x54a9f0 ?Function54a9f0@BGSFootIkRaycastInterfaceDB@@QEAAXPEAVTESObjectREFR@@AEAE11@Z
// Adapted bodies: Function54a9f0 follows BGSFootIkRaycastInterfaceDB::Function54a860 in skyrim_shared/forms/BGSFootIkRaycastInterfaceDB_54a560.cpp of the same pull request, commit, contributor and licence.
#include "BGSFootIkRaycastInterfaceDB_54a9f0.h"

// Looks up the raycasts of the reference's animation graphs under the store's lock and hands out three bytes of the one found.
// The outputs stay as they are when the reference has no graph manager; what the bytes mean is not known.
void BGSFootIkRaycastInterfaceDB::Function54a9f0(TESObjectREFR* a_refr, std::uint8_t& a_unk2F, std::uint8_t& a_unk31, std::uint8_t& a_unk30)
{
    BSSpinLockGuard lock(g_lock32047d8);
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (a_refr->GetAnimationGraphManagerImpl(manager)) {
        ReadRaycast54a9f0 visitor = { graphMap, graphArray, a_unk2F, a_unk31, a_unk30 };
        ReadRaycastRef54a9f0 visitorRef = { visitor };
        manager->Function54b940(visitorRef);
    }
}
