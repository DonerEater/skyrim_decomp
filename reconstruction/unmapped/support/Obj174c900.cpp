// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c900 Obj174c900::g_unk31e0668 (teardown)
// CI hash: 0x174c900 ??__F?g_unk31e0668@Obj174c900@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c900.h"

// The initializer at 0x21790 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c900::g_unk31e0668(s_initialText17f0c38);
