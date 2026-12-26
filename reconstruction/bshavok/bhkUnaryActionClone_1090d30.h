// Source exposure: mixed (the pinned image listing; community headers; run-time type names; CrashLogger PDB names, the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Slot32, Slot33, CopyMembers, OwnerOf: GUESS(low)
// bhkUnaryActionClone_1090d30: EXE_RTTI; a view of bhkUnaryAction
// Adapted bodies: none
#pragma once

#include "../unmapped/support/NiLookAtController_f7fa80.h"
#include "bhkUnaryAction_1090a80.h"

// The view of the merged bhkUnaryAction_1090a80.h with the two table slots that follow.
class bhkUnaryActionClone_1090d30 : public bhkUnaryAction_1090a80
{
public:
    virtual void Slot32();                                                        // 32
    virtual void Slot33(bhkSerializable* a_clone, NiCloningProcess& a_cloning);  // 33, compared: 0x1090d30

    // Copies the members of the base classes into a clone.
    void CopyMembers(bhkSerializable* a_clone, NiCloningProcess& a_cloning);  // callee at 0x1082860
};
