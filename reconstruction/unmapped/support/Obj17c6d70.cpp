// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6d70 Obj17c6d70::g_unk3698ef8 (teardown)
// CI hash: 0x17c6d70 ??__F?g_unk3698ef8@Obj17c6d70@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6d70.h"

// The initializer at 0x109920 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6d70::g_unk3698ef8(s_initialText17f0e90);
