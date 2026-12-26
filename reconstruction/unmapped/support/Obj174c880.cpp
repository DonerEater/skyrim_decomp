// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c880 Obj174c880::g_unk31e0718 (teardown)
// CI hash: 0x174c880 ??__F?g_unk31e0718@Obj174c880@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c880.h"

// The initializer at 0x21610 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c880::g_unk31e0718(s_initialText17f0dc0);
