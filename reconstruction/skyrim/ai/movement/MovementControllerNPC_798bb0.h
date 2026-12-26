// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC: STANDIN GUESS(low); the class of the neighbouring functions, the object itself is not read
// MovementControllerNPC::Function798bb0, a_event, action, kPathStart, kPathEnd, kLargeMovementDelta, MovementEvent: GUESS(low)
// DefaultObjectID, kActionPathStart, kActionPathEnd, kActionLargeMovementDelta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, BGSDefaultObjectManager, GetDefaultObject: from skyrim_shared/world/BGSDefaultObjectManager.h, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/world/BGSDefaultObjectManager.h"

// Indices into the default object table.
enum DefaultObjectID : std::uint32_t
{
    kActionPathStart = 83,
    kActionPathEnd = 84,
    kActionLargeMovementDelta = 85
};

// The movement events that have a default action; the meaning follows from the actions they select.
enum class MovementEvent : std::int32_t
{
    kPathStart = 0,
    kPathEnd = 1,
    kLargeMovementDelta = 2
};

class MovementControllerNPC
{
public:
    TESForm* Function798bb0(MovementEvent a_event);  // compared: 0x798bb0
};
