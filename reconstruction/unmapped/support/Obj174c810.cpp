// Source exposure: mixed (local listing and CommonLibSSE-NG declarations through BSFixedString.h).
// Code origin: original reconstruction of a pooled string and its lifetime.
// SPDX-License-Identifier: CC0-1.0
// 0x174c810 Obj174c810::g_unk31e0640 (teardown)
// CI hash: 0x174c810 ??__F?g_unk31e0640@Obj174c810@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: none.
#include "Obj174c810.h"

// The initializer at 0x214c0 constructs this pooled string from external text and registers its cleanup.
BSFixedString Obj174c810::g_unk31e0640(s_initialText17f0be0);
