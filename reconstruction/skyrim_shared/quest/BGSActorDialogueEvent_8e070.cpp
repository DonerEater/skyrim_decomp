// Source exposure: mixed (the listing of the pinned image; the sources that BGSStoryEventAutoRegister.h names, through that header).
// Code origin: written after the merged unit skyrim_shared/quest/BGSNewVoicePowerEvent_8ed50 (0x8ed50); the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RegisterBGSActorDialogueEvent: GUESS(low)
// 0x8e070 RegisterBGSActorDialogueEvent (startup)
// CI hash: 0x8e070 ??__ERegisterBGSActorDialogueEvent@@YAXXZ
// Adapted bodies: the event class follows BGSNewVoicePowerEvent in skyrim_shared/quest/BGSNewVoicePowerEvent_8ed50.h; the registration is in BGSStoryEventAutoRegister.h
#include "BGSActorDialogueEvent_8e070.h"

// Registers the event when the program starts.
BGSStoryEventAutoRegister<BGSActorDialogueEvent> RegisterBGSActorDialogueEvent(kActorDialogueEventName_18e6438, kActorDialogueEventId_18e6430, false);
