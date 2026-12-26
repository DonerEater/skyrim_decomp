// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c63b0 Obj17c63b0::g_unk3486850 (teardown)
// CI hash: 0x17c63b0 ??__F?g_unk3486850@Obj17c63b0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c63b0.h"

// The initializer at 0x108810 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c63b0::g_unk3486850(s_initialText17f0d58);
