// Source exposure: mixed (the listing of the pinned image; through BGSStoryEventAutoRegister.h the sources which that header names).
// Code origin: adapted from the merged unit for 0x8ed50 (skyrim_shared/quest/BGSNewVoicePowerEvent_8ed50.cpp); the members, the texts and the globals come from this function's listing
// SPDX-License-Identifier: GPL-3.0-only
// 0x8e760 RegisterBGSActorHelloEvent (startup)
// CI hash: 0x8e760 ??__ERegisterBGSActorHelloEvent@@YAXXZ
// Adapted bodies: RegisterBGSActorHelloEvent, from the merged unit for 0x8ed50 (skyrim_shared/quest/BGSNewVoicePowerEvent_8ed50.cpp); the registration is in BGSStoryEventAutoRegister.h
#include "BGSActorHelloEvent_8e760.h"

// The registration of the event.
BGSStoryEventAutoRegister<BGSActorHelloEvent> RegisterBGSActorHelloEvent(kActorHelloEventName_18e6458, kActorHelloEventId_18e6450, false);
