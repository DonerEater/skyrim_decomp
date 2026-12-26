// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6da0 Obj17c6da0::g_unk3698e58 (teardown)
// CI hash: 0x17c6da0 ??__F?g_unk3698e58@Obj17c6da0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6da0.h"

// The initializer at 0x1099b0 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6da0::g_unk3698e58(s_initialText17f0d20);
