// Source exposure: mixed (the pinned image and its listing; community declarations through BSString.h; CrashLogger PDB names).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// TESQuestStageItem::GetLogEntry: CRASHLOGGER_PDB(59818@2026.10.24)
// g_questLogEntryText: GUESS(low); named after the use described below
// 0x174ca40 g_questLogEntryText (teardown)
// CI hash: 0x174ca40 ??__Fg_questLogEntryText@@YAXXZ
#include "BSString_174ca40.h"

// The text of the last quest log entry that TESQuestStageItem::GetLogEntry (0x3e1cd0) prepared. Only that function uses it.
// It is released when the process ends.
static BSString g_questLogEntryText;  // 0x31e0968
