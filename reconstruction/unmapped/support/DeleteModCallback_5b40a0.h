// Source exposure: mixed (this project's unit for 0x5b5470; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DeleteModCallback_5b40a0: GUESS(low) STANDIN
// a_entry, entry, g_bodyText20ae828, ConfirmDelete_5b40a0, data: GUESS(low)
// GFxValue, MessageCallback_5b5470, MessageBoxData_5b5470, QueueMessageBox_5b5470, g_buttonA_5b5470, g_buttonB_5b5470, bodyText, buttons, callback, unk38, unk48, Add: from the included headers, labelled there
#pragma once

#include "FreeFunction_5b5470.h"
#include "../../bsscaleform/GFxValue.h"

// guess: runs when the user confirms that a mod is to be deleted. It keeps the menu entry of the mod.
class DeleteModCallback_5b40a0 : public MessageCallback_5b5470
{
public:
    explicit DeleteModCallback_5b40a0(const GFxValue& a_entry) : entry(a_entry) {}
    ~DeleteModCallback_5b40a0() override;  // 00

    GFxValue entry;  // 10
};

extern const char* g_bodyText20ae828;  // data at 0x20ae828

void ConfirmDelete_5b40a0(const GFxValue& a_entry);  // compared: 0x5b40a0
