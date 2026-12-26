// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/forms/TESForm.h and bscore/BSTSmartPointer_739a40.h, which also cites sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// TESForm, BSIntrusiveRefCounted, BSTSmartPointer: declared and labelled in the included headers
// Actor_6a9dd0, MovementControllerNPC_6a9dd0: GUESS(low) STANDIN
// movementController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names it on Actor
// ClearKeepOffsetFromActor: CRASHLOGGER_PDB(59818@2026.10.24)
// Function7983e0, a_value: GUESS(low); the name the merged units of this address give
// unk20, unk158: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_739a40.h"
#include "skyrim_shared/forms/TESForm.h"

// The movement controller of a non-player actor.
class MovementControllerNPC_6a9dd0 : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC_6a9dd0();  // 00

    void Function7983e0(bool a_value);  // callee at 0x7983e0
};

// Partial view of an actor, as far as its movement controller.
class Actor_6a9dd0 : public TESForm
{
public:
    void ClearKeepOffsetFromActor();  // compared: 0x6a9dd0

    std::uint8_t                                  unk20[0x130];        // 020
    BSTSmartPointer<MovementControllerNPC_6a9dd0> movementController;  // 150
    std::uint8_t                                  unk158[0x160];       // 158
};
static_assert(offsetof(Actor_6a9dd0, movementController) == 0x150, "Actor_6a9dd0::movementController offset");
static_assert(sizeof(Actor_6a9dd0) == 0x2B8, "Actor_6a9dd0 size");
