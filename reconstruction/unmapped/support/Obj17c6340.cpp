// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6340 Obj17c6340::g_unk3486868 (teardown)
// CI hash: 0x17c6340 ??__F?g_unk3486868@Obj17c6340@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6340.h"

// The initializer at 0x1086c0 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6340::g_unk3486868(s_initialText17f0d80);
