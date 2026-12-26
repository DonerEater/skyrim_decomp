// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x17c6370 Obj17c6370::g_unk34868c0 (teardown)
// CI hash: 0x17c6370 ??__F?g_unk34868c0@Obj17c6370@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj17c6370.h"

// The initializer at 0x108750 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj17c6370::g_unk34868c0(s_initialText17f0e40);
