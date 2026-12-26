// Source exposure: mixed (the pinned image and its listing; community declarations through BSString.h; CrashLogger PDB names).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// papyrus::Message::Show: CRASHLOGGER_PDB(59818@2026.10.24)
// g_messageShowText: GUESS(low); named after the use described below
// 0x17ae940 g_messageShowText (teardown)
// CI hash: 0x17ae940 ??__Fg_messageShowText@@YAXXZ
#include "BSString_17ae940.h"

// The text that papyrus::Message::Show (0xa19850) builds for its message box. Only that function uses it.
// It is released when the process ends.
static BSString g_messageShowText;  // 0x3259c98
