// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6400 Obj17c6400::g_unk3486758 (teardown)
// CI hash: 0x17c6400 ??__F?g_unk3486758@Obj17c6400@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6400.h"

// The initializer at 0x108900 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6400::g_unk3486758(s_initialText17f0b20);
