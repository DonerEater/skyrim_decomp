// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEventOnDeactivateModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSEventOnDeactivateModifier::Clone: GUESS(low); the body copies the object
// event: OBSERVED; member names, types and offsets in the image's reflection data
// Deactivate, a_context: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 7 of hkbNode
// hkbEventProperty, hkbContext: from hkbEventQueue.h, labelled there
// BSEventOnDeactivateModifier::BSEventOnDeactivateModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkbEventQueue.h"
#include <cstddef>

class BSEventOnDeactivateModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSEventOnDeactivateModifier(const BSEventOnDeactivateModifier& a_rhs) noexcept;

    BSEventOnDeactivateModifier* Clone() const;

    void Deactivate(const hkbContext& a_context);  // virtual, slot 7; compared: 0xbb75c0

    hkbEventProperty event;  // 50
};
static_assert(sizeof(BSEventOnDeactivateModifier) == 0x60, "BSEventOnDeactivateModifier size");
static_assert(offsetof(BSEventOnDeactivateModifier, event) == 0x50, "BSEventOnDeactivateModifier::event offset");
