// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x808760 VATS::ClearCommandQueue
// CI hash: 0x808760 ?ClearCommandQueue@VATS@@QEAAXXZ
// Adapted bodies: none.
#include "VATS_808760.h"

// Forgets what unk58 points to and deletes every queued command.
void VATS::ClearCommandQueue()
{
    // NOTE: original tests the pointer before it clears it; the result is the same without the test.
    if (unk58) {
        unk58 = nullptr;
    }
    commandList.RemoveAll();
}
