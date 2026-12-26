// Source exposure: mixed (the pinned image and its listing; community declarations through BSString.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// g_messageMissingUnownedContent, g_messageUnownedContinue, g_messageDownloading: GUESS(low); named after the use described below
// 0x1792c10 g_messageDownloading (teardown)
// CI hash: 0x1792c10 ??__Fg_messageDownloading@@YAXXZ
// 0x1792c70 g_messageMissingUnownedContent (teardown)
// CI hash: 0x1792c70 ??__Fg_messageMissingUnownedContent@@YAXXZ
// 0x1792cd0 g_messageUnownedContinue (teardown)
// CI hash: 0x1792cd0 ??__Fg_messageUnownedContinue@@YAXXZ
#include "BSString_1792c10.h"

// Translated messages about creations. The function at 0x606460 looks up one message key for each string, in this order,
// and stores the translation in it. They are released when the process ends.
static BSString g_messageMissingUnownedContent;  // 0x32207b8
static BSString g_messageUnownedContinue;  // 0x32207c8
static BSString g_messageDownloading;  // 0x32207d8
