// Source exposure: mixed (the pinned image listing; the image's run-time type information, CrashLogger PDB names and community headers through MovementStateTweener1233870.h; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; the interfaces and the calculation are shared with MovementStateTweener1233870.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementStateFollowPath1234530, MovementStateFollowPath1234530::provider: GUESS(low) STANDIN; MovementStateFollowPath of MovementStateFollowPath_1234020.h with the return type of the slot overridden here
// IMovementState::DoGetMovementSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "MovementStateTweener1233870.h"

// A movement agent that wraps another movement state and follows a path.
class MovementStateFollowPath1234530 : public MovementAgent1233870, public IMovementState1233870
{
public:
    float DoGetMovementSpeed() override;  // compared: 0x1234530

    MovementInterfaceProvider* provider;  // 20
};
static_assert(offsetof(MovementStateFollowPath1234530, provider) == 0x20, "provider offset");
