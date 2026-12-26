// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c63d0 Obj17c63d0::g_unk34867f0 (teardown)
// CI hash: 0x17c63d0 ??__F?g_unk34867f0@Obj17c63d0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c63d0.h"

// The initializer at 0x108870 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c63d0::g_unk34867f0(s_initialText17f0c88);
