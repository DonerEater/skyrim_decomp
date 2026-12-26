// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6390 Obj17c6390::g_unk3486800 (teardown)
// CI hash: 0x17c6390 ??__F?g_unk3486800@Obj17c6390@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6390.h"

// The initializer at 0x1087b0 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6390::g_unk3486800(s_initialText17f0ca8);
