// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c63c0 Obj17c63c0::g_unk3486848 (teardown)
// CI hash: 0x17c63c0 ??__F?g_unk3486848@Obj17c63c0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c63c0.h"

// The initializer at 0x108840 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c63c0::g_unk3486848(s_initialText17f0d48);
