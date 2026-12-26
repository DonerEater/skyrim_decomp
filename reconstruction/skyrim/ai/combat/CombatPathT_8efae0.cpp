// Source exposure: mixed (the image's run-time type information; the included merged headers; the pinned image listing).
// Code origin: instance of the template in the merged skyrim/ai/combat/CombatPathT_8eba70.h; the type and the size come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8efae0 HoldNewRequest<PathingRequestFly>
// CI hash: 0x8efae0 ??$HoldNewRequest@VPathingRequestFly@@@@YAPEAVCombatPathingRequestAdapter@@AEAV?$BSTSmartPointer@VCombatPathingRequestAdapter@@@@@Z
// Adapted bodies: none written here; HoldNewRequest is the template of the merged skyrim/ai/combat/CombatPathT_8eba70.h
#include "CombatPathT_8efae0.h"

// Creates the flight request, holds it in place of the old one and returns it. Slot 11 of the two CombatPathT<CombatPathRequestFlight, ...> tables calls it.
template CombatPathingRequestAdapter* HoldNewRequest<PathingRequestFly>(BSTSmartPointer<CombatPathingRequestAdapter>& a_held);
