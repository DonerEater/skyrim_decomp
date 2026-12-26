// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6360 Obj17c6360::g_unk3486788 (teardown)
// CI hash: 0x17c6360 ??__F?g_unk3486788@Obj17c6360@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6360.h"

// The initializer at 0x108720 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6360::g_unk3486788(s_initialText17f0ba8);
