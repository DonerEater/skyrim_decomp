// Source exposure: mixed (the pinned image and its listing; community declarations through BSString.h).
// Code origin: original; one static object for each function
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BGSSaveLoadManager: EXE_RTTI; the function at 0x621be0 stores the function tables of this class in the object it sets up
// g_messageInactiveContent, g_messageMissingCreationsContentDownload, g_messageMissingUnidentifiedContent, g_messageMissingUnavailableContent, g_messageMissingUnavailableSearch, g_messageMissingUnidentifiedSearch, g_messageContentNotMounted, g_messageContentNotPresentContinue, g_messageObjectsUnavailableContinue, g_messageMissingContentActivate, g_messageMissingContentDownload, g_messageDifferentLoadOrder, g_messageOrCurrentLoadOrder, g_messageCreationContentMissing, g_messageCreationContentAndModsMissing, g_messageLoadOrderSave, g_messageLoadOrderCurrent, g_messageSave: GUESS(low); named after the use described below
// 0x1793b30 g_messageSave (teardown)
// CI hash: 0x1793b30 ??__Fg_messageSave@@YAXXZ
// 0x1793b90 g_messageContentNotMounted (teardown)
// CI hash: 0x1793b90 ??__Fg_messageContentNotMounted@@YAXXZ
// 0x1793bf0 g_messageContentNotPresentContinue (teardown)
// CI hash: 0x1793bf0 ??__Fg_messageContentNotPresentContinue@@YAXXZ
// 0x1793c50 g_messageCreationContentAndModsMissing (teardown)
// CI hash: 0x1793c50 ??__Fg_messageCreationContentAndModsMissing@@YAXXZ
// 0x1793cb0 g_messageCreationContentMissing (teardown)
// CI hash: 0x1793cb0 ??__Fg_messageCreationContentMissing@@YAXXZ
// 0x1793d10 g_messageDifferentLoadOrder (teardown)
// CI hash: 0x1793d10 ??__Fg_messageDifferentLoadOrder@@YAXXZ
// 0x1793dc0 g_messageInactiveContent (teardown)
// CI hash: 0x1793dc0 ??__Fg_messageInactiveContent@@YAXXZ
// 0x1793e20 g_messageLoadOrderCurrent (teardown)
// CI hash: 0x1793e20 ??__Fg_messageLoadOrderCurrent@@YAXXZ
// 0x1793e80 g_messageLoadOrderSave (teardown)
// CI hash: 0x1793e80 ??__Fg_messageLoadOrderSave@@YAXXZ
// 0x1793ee0 g_messageMissingContentActivate (teardown)
// CI hash: 0x1793ee0 ??__Fg_messageMissingContentActivate@@YAXXZ
// 0x1793f40 g_messageMissingContentDownload (teardown)
// CI hash: 0x1793f40 ??__Fg_messageMissingContentDownload@@YAXXZ
// 0x1793fa0 g_messageMissingCreationsContentDownload (teardown)
// CI hash: 0x1793fa0 ??__Fg_messageMissingCreationsContentDownload@@YAXXZ
// 0x1794060 g_messageMissingUnavailableContent (teardown)
// CI hash: 0x1794060 ??__Fg_messageMissingUnavailableContent@@YAXXZ
// 0x17940c0 g_messageMissingUnavailableSearch (teardown)
// CI hash: 0x17940c0 ??__Fg_messageMissingUnavailableSearch@@YAXXZ
// 0x1794120 g_messageMissingUnidentifiedContent (teardown)
// CI hash: 0x1794120 ??__Fg_messageMissingUnidentifiedContent@@YAXXZ
// 0x1794180 g_messageMissingUnidentifiedSearch (teardown)
// CI hash: 0x1794180 ??__Fg_messageMissingUnidentifiedSearch@@YAXXZ
// 0x17941e0 g_messageObjectsUnavailableContinue (teardown)
// CI hash: 0x17941e0 ??__Fg_messageObjectsUnavailableContinue@@YAXXZ
// 0x1794240 g_messageOrCurrentLoadOrder (teardown)
// CI hash: 0x1794240 ??__Fg_messageOrCurrentLoadOrder@@YAXXZ
#include "BSString_1793b30.h"

// Translated messages about the add-on content and the load order of a saved game. The function that sets up
// BGSSaveLoadManager (0x621be0) looks up one message key for each string, in this order, and stores the translation in it. The function at
// 0x627de0 reads several of them. They are released when the process ends.
static BSString g_messageInactiveContent;  // 0x322fea0
static BSString g_messageMissingCreationsContentDownload;  // 0x322feb0
static BSString g_messageMissingUnidentifiedContent;  // 0x322fec0
static BSString g_messageMissingUnavailableContent;  // 0x322fed0
static BSString g_messageMissingUnavailableSearch;  // 0x322fee0
static BSString g_messageMissingUnidentifiedSearch;  // 0x322fef0
static BSString g_messageContentNotMounted;  // 0x322ff00
static BSString g_messageContentNotPresentContinue;  // 0x322ff10
static BSString g_messageObjectsUnavailableContinue;  // 0x322ff20
static BSString g_messageMissingContentActivate;  // 0x322ff30
static BSString g_messageMissingContentDownload;  // 0x322ff40
static BSString g_messageDifferentLoadOrder;  // 0x322ff50
static BSString g_messageOrCurrentLoadOrder;  // 0x322ff60
static BSString g_messageCreationContentMissing;  // 0x322ff70
static BSString g_messageCreationContentAndModsMissing;  // 0x322ff80
static BSString g_messageLoadOrderSave;  // 0x322ff90
static BSString g_messageLoadOrderCurrent;  // 0x322ffa0
static BSString g_messageSave;  // 0x322ffb0
