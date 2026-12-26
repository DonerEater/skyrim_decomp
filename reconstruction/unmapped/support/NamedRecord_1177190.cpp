// Source exposure: mixed (the pinned image listing; sibling game-code body; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: written from the pinned image listing; the shared empty name follows the merged unmapped/leaves/ClassTypeLeaf17eed0, which is adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5
// Adapted bodies: ClassTypeLeaf17eed0::QClassType, after the merged unmapped/leaves/ClassTypeLeaf17eed0.cpp
// 0x1177190 NamedRecord::GetEmpty
// CI hash: 0x1177190 ?GetEmpty@NamedRecord@@SAAEBV1@XZ
#include "NamedRecord_1177190.h"

// Returns the shared empty record.
const NamedRecord& NamedRecord::GetEmpty()
{
    static NamedRecord emptyRecord;
    return emptyRecord;
}
