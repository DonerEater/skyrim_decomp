// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6e80 Obj17c6e80::g_unk3698db8 (teardown)
// CI hash: 0x17c6e80 ??__F?g_unk3698db8@Obj17c6e80@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6e80.h"

// The initializer at 0x109c50 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6e80::g_unk3698db8(s_initialText17f0bc8);
