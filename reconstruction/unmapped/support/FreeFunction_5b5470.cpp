// Source exposure: mixed (community declarations and FO4 PDB name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator accessor from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5b5470 ShowMessageBox_5b5470
// Adapted bodies: none.
#include "FreeFunction_5b5470.h"

// Builds a MessageBoxData_5b5470 with its body string, two buttons, and callback, then queues it.
void ShowMessageBox_5b5470()
{
    MessageBoxData_5b5470* const data = new MessageBoxData_5b5470();
    data->bodyText = g_bodyText_5b5470;
    data->buttons.Add(g_buttonA_5b5470);
    data->buttons.Add(g_buttonB_5b5470);
    data->unk38 = 0x19;
    data->callback = new MessageCallback_5b5470();
    data->unk48 = 0x0A;
    QueueMessageBox_5b5470(data);
}
