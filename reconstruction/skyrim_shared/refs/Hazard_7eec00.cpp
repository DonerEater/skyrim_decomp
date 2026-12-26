// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7eec00 Hazard_7eec00::Function7eec00
// CI hash: 0x7eec00 ?Function7eec00@Hazard_7eec00@@QEAAXXZ
// Adapted bodies: none
#include "Hazard_7eec00.h"

// Ends the hazard once: stops its sound, sends its graph the end event, and restarts its age with the
// end time as its lifetime if the graph took the event.
void Hazard_7eec00::Function7eec00()
{
    if (HasFlag(kEndRequestedBit)) {
        return;
    }
    if (HasFlag(kNoEndAnimationBit)) {
        return;
    }
    sound.Stop();
    const FixedStrings7eec00* const strings = FixedStrings7eec00::GetSingleton();
    if (NotifyAnimationGraph(strings->unk458)) {
        SetFlag(kEndRequestedBit);
        lifetime = g_hazardEndTime20ab9d8;
        age = 0.0f;
    } else {
        SetFlag(kNoEndAnimationBit);
    }
}
