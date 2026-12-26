// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6d90 Obj17c6d90::g_unk3698de0 (teardown)
// CI hash: 0x17c6d90 ??__F?g_unk3698de0@Obj17c6d90@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6d90.h"

// The initializer at 0x109980 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6d90::g_unk3698de0(s_initialText17f0c18);
