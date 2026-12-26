// Source exposure: mixed (this project's unit for 0x5b5470; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CloseManagerCallback_5b70d0, LoadOrder_32049c0: GUESS(low) STANDIN
// g_loadOrder32049c0, HasChanged_5f3cf0, a_order, a_what, g_bodyText20ae858, g_method18f4a00, RequestClose_5b70d0, kLoadOrderChange, data: GUESS(low)
// MessageCallback_5b5470, MessageBoxData_5b5470, QueueMessageBox_5b5470, g_buttonA_5b5470, g_buttonB_5b5470, g_modMenu_32111b0, Invoke, bodyText, buttons, callback, unk38, unk48, Add: from the included headers, labelled there
#pragma once

#include "FreeFunction_5b5470.h"
#include "../../skyrim/interface/ModManager_5b36f0.h"

#include <cstdint>

// guess: runs when the user confirms that the mod manager is to be closed.
class CloseManagerCallback_5b70d0 : public MessageCallback_5b5470
{
public:
    CloseManagerCallback_5b70d0() {}
    ~CloseManagerCallback_5b70d0() override;  // 00
};

class LoadOrder_32049c0;
extern LoadOrder_32049c0* g_loadOrder32049c0;                        // data at 0x32049c0
bool HasChanged_5f3cf0(LoadOrder_32049c0* a_order, std::uint32_t a_what);  // callee at 0x5f3cf0; guess: whether something waits to be applied

extern const char* g_bodyText20ae858;  // data at 0x20ae858
extern const char  g_method18f4a00[];  // data at 0x18f4a00

void RequestClose_5b70d0();  // compared: 0x5b70d0
