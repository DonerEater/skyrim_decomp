// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6420 Obj17c6420::g_unk3486748 (teardown)
// CI hash: 0x17c6420 ??__F?g_unk3486748@Obj17c6420@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6420.h"

// The initializer at 0x108960 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6420::g_unk3486748(s_initialText17f0af8);
