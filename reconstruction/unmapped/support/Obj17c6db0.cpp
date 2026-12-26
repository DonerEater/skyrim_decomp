// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6db0 Obj17c6db0::g_unk3698e00 (teardown)
// CI hash: 0x17c6db0 ??__F?g_unk3698e00@Obj17c6db0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6db0.h"

// The initializer at 0x1099e0 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6db0::g_unk3698e00(s_initialText17f0c58);
