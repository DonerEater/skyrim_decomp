// Source exposure: mixed (the pinned image listing; names from the 2013 linker map; Fallout 4 symbol-file layouts and community headers through NiAnimationKey.h).
// Code origin: written from the pinned image listing after the units of 0xe67e0 and 0xe7300, which have the same form.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6e40 theNiStepColorKeyautoloader (initializer)
// CI hash: 0xe6e40 ??__EtheNiStepColorKeyautoloader@@YAXXZ
// Adapted bodies: the registration, from its twin 0xe7300 (reconstruction/gamebryo/nianimation/NiTCBRotKey_e7300.h)
#include "NiStepColorKey_e6e40.h"

// Fills the tables while the program starts.
NiStepColorKeyautoloader theNiStepColorKeyautoloader;
