// Source exposure: mixed (the pinned image listing; through BSFixedString.h, CommonLibSSE-NG declarations, community declarations).
// Code origin: adapted from the merged unit of the teardown of the same global, 0x17b1ef0 (reconstruction/unmapped/support/Obj17b1ef0.cpp); the initialiser is written as in this author's own unit for 0x81ab0, which is in an open pull request.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe5310 Obj17b1ef0::g_unk331d820 (initializer)
// CI hash: 0xe5310 ??__E?g_unk331d820@Obj17b1ef0@@2VBSFixedString@@A@@YAXXZ
// Adapted bodies: the definition of the global, from the merged unit of 0x17b1ef0; here the constructor from text gets a null pointer.
// Shown to exist by other uses: 0x1000fb0, 0x1001200 and 0x1002010 refer to this global.
#include "Obj17b1ef0_e5310.h"

// The string starts without text.
BSFixedString Obj17b1ef0::g_unk331d820(nullptr);
