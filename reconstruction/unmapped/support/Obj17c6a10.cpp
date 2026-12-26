// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6a10 Obj17c6a10::g_unk3698bd0 (teardown)
// CI hash: 0x17c6a10 ??__F?g_unk3698bd0@Obj17c6a10@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6a10.h"

// The initializer at 0x109360 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6a10::g_unk3698bd0(s_initialText17dfac0);
