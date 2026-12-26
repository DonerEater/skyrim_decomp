// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; sibling symbol map; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the header. Names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd81d0 BSXAudio2Audio::GetReceiver
// Adapted bodies: none in this file; the header names those of its helpers
#include "BSXAudio2Audio_cd81d0.h"

// Gives a listener the amplitude of a monitor, or a stand-in when the monitor is not in use.
BSAudioMonitor::Receiver BSXAudio2Audio::GetReceiver(std::uint32_t a_monitor)
{
    BSAutoLock<BSSpinLock> guard(g_monitorLock3273af8);

    const BSTSmallArray<XAudio2Monitor, 8>& slots = g_monitorSlots20cc7e0;
    if (a_monitor < slots._size && slots[a_monitor].monitorAPO && slots[a_monitor].submixVoice) {
        return BSAudioMonitor::Receiver(&slots[a_monitor].monitorAPO->amplitude);
    }
    return g_silentReceiver20cc310;
}
