// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6e20 Obj17c6e20::g_unk3698dd0 (teardown)
// CI hash: 0x17c6e20 ??__F?g_unk3698dd0@Obj17c6e20@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6e20.h"

// The initializer at 0x109b30 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6e20::g_unk3698dd0(s_initialText17f0bf0);
