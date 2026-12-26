// Source exposure: mixed (the image's run-time type information; the included merged headers; the pinned image listing).
// Code origin: instance of the template in the merged skyrim/ai/combat/CombatPathT_8eba70.h; the type and the size come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestFly: EXE_RTTI STANDIN; declared in the included headers
// HoldNewRequest, a_held: GUESS(low); declared in CombatPathT_8eba70.h
#pragma once

#include "CombatPathT_8ea590.h"
#include "CombatPathT_8eba70.h"

static_assert(sizeof(PathingRequestFly) == 0x128, "the allocation size the function requests");

extern template CombatPathingRequestAdapter* HoldNewRequest<PathingRequestFly>(BSTSmartPointer<CombatPathingRequestAdapter>& a_held);  // compared: 0x8efae0
