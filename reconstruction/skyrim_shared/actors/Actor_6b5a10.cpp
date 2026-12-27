// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6b5a10 Actor::Unk_0D
// CI hash: 0x6b5a10 ?Unk_0D@Actor@@UEAAMXZ
// Adapted bodies: none
#include "Actor_6b5a10.h"

// Three quarters of the height of the actor.
float Actor::Unk_0D()
{
    constexpr float kHeightPart = 0.75f;
    return GetHeight685a30() * kHeightPart;
}
