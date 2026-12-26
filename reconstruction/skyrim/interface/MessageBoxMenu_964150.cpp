// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: written from the pinned image listing; the destructor body follows the merged unit skyrim/interface/IMenu_962550.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x964150 MessageBoxMenu::`scalar deleting destructor'
// CI hash: 0x964150 ??_GMessageBoxMenu@@UEAAPEAXI@Z
// Adapted bodies: MessageBoxMenu::~MessageBoxMenu, from the merged unit skyrim/interface/IMenu_962550.cpp, which compares the complete destructor; the loop here walks plain pointers
#include "MessageBoxMenu_964150.h"

// Deletes every queued message, clears the queue and ceases to be the current message box.
MessageBoxMenu::~MessageBoxMenu()
{
    if (g_queuedMessages3258408._size != 0) {
        for (QueuedMessageData*& message : g_queuedMessages3258408) {
            if (message) {
                delete message;
            }
        }
    }
    g_queuedMessages3258408.Clear();
    g_messageBoxMenu32583f8 = nullptr;
}
