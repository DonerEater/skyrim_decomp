// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuManager, MenuManager::IsMenuOpen, BSFixedString, UI_MESSAGE_TYPE, InterfaceStrings, g_menuManager219e5c0, g_interfaceStrings21a05c8: declared in skyrim/interface/MessageBoxMenu_963050.h
// UIMessageQueue: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no field is read here
// UIMessageQueue::HasMessage116e0d0: GUESS(low); from the accepted body of the callee
// ShowNotification991a30: declared in FreeFunction_991a30.h
// ShowAutoSaveNotice935aa0, g_uiMessageQueue21a05c0, g_showHudMessages20bc2c8, g_autoSavingText20ac500, g_isAutoSaveNoticeWaiting32566a2: GUESS(low)
#pragma once

#include <cstdint>

#include "MessageBoxMenu_963050.h"
#include "FreeFunction_991a30.h"

class UIMessageQueue
{
public:
    // Whether a message of this type is still waiting for the menu.
    bool HasMessage116e0d0(const BSFixedString& a_menuName, UI_MESSAGE_TYPE a_type);  // callee at 0x116e0d0
};

extern UIMessageQueue* g_uiMessageQueue21a05c0;          // data at 0x21a05c0
extern bool            g_showHudMessages20bc2c8;         // data at 0x20bc2c8, the value of a setting
extern const char*     g_autoSavingText20ac500;          // data at 0x20ac500, the value of a setting
extern bool            g_isAutoSaveNoticeWaiting32566a2; // data at 0x32566a2

void ShowAutoSaveNotice935aa0();  // compared: 0x935aa0
