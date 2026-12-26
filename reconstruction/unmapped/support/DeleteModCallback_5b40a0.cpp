// Source exposure: mixed (this project's unit for 0x5b5470; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: the message box is filled in as in the merged unit 0x5b5470 (reconstruction/unmapped/support/FreeFunction_5b5470.cpp, MIT).
// 0x5b40a0 ConfirmDelete_5b40a0
#include "DeleteModCallback_5b40a0.h"

// guess: asks before the mod is deleted.
void ConfirmDelete_5b40a0(const GFxValue& a_entry)
{
    MessageBoxData_5b5470* const data = new MessageBoxData_5b5470();
    data->bodyText = g_bodyText20ae828;
    data->buttons.Add(g_buttonA_5b5470);
    data->buttons.Add(g_buttonB_5b5470);
    data->unk38 = 0x19;
    data->callback = new DeleteModCallback_5b40a0(a_entry);
    data->unk48 = 0x0A;
    QueueMessageBox_5b5470(data);
}
