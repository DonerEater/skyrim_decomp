// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c63f0 Obj17c63f0::g_unk3486750 (teardown)
// CI hash: 0x17c63f0 ??__F?g_unk3486750@Obj17c63f0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c63f0.h"

// The initializer at 0x1088d0 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c63f0::g_unk3486750(s_initialText17f0b08);
