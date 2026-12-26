// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6de0 Obj17c6de0::g_unk3698e50 (teardown)
// CI hash: 0x17c6de0 ??__F?g_unk3698e50@Obj17c6de0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6de0.h"

// The initializer at 0x109a70 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6de0::g_unk3698e50(s_initialText17f0d18);
