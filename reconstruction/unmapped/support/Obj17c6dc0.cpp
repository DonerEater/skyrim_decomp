// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6dc0 Obj17c6dc0::g_unk3698e78 (teardown)
// CI hash: 0x17c6dc0 ??__F?g_unk3698e78@Obj17c6dc0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6dc0.h"

// The initializer at 0x109a10 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6dc0::g_unk3698e78(s_initialText17f0d68);
