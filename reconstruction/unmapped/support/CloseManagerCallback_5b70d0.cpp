// Source exposure: mixed (this project's unit for 0x5b5470; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: the message box is filled in as in the merged unit 0x5b5470 (reconstruction/unmapped/support/FreeFunction_5b5470.cpp, MIT).
// 0x5b70d0 RequestClose_5b70d0
#include "CloseManagerCallback_5b70d0.h"

namespace
{
constexpr std::uint32_t kLoadOrderChange = 7;  // guess
}

// guess: asks before the mod manager is closed with unapplied changes; without any it is closed at once.
void RequestClose_5b70d0()
{
    if (HasChanged_5f3cf0(g_loadOrder32049c0, kLoadOrderChange)) {
        MessageBoxData_5b5470* const data = new MessageBoxData_5b5470();
        data->bodyText = g_bodyText20ae858;
        data->buttons.Add(g_buttonA_5b5470);
        data->buttons.Add(g_buttonB_5b5470);
        data->unk38 = 0x19;
        data->callback = new CloseManagerCallback_5b70d0();
        data->unk48 = 0x0A;
        QueueMessageBox_5b5470(data);
    } else {
        g_modMenu_32111b0.Invoke(g_method18f4a00, nullptr, nullptr, 0);
    }
}
