// Source exposure: mixed (CombatBehaviorThread.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x870e80 Owner870e80::Load
// CI hash: 0x870e80 ?Load@Owner870e80@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "Owner870e80_870e80.h"

// Reads the timer, then makes a child of the running behavior thread that starts at the same node and reads its state.
void Owner870e80::Load(BGSLoadGameBuffer* a_buffer)
{
    timer.LoadGame(a_buffer);
    CombatBehaviorThread* currentThread = g_currentThread_tls_0x6a0;
    thread = new CombatBehaviorThread(currentThread->controller, currentThread);
    thread->SetCurrentNode(currentThread->currentNode);
    CombatBehaviorThread::Load(a_buffer, thread);
}
