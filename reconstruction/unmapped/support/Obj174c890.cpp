// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c890 Obj174c890::g_unk31e05c8 (teardown)
// CI hash: 0x174c890 ??__F?g_unk31e05c8@Obj174c890@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c890.h"

// The initializer at 0x21640 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c890::g_unk31e05c8(s_initialText17f0ad0);
