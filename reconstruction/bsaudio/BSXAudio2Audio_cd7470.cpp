// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; Fallout 4 sibling game-code names through a merged header; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd7470 BSXAudio2Audio::Shutdown
// Adapted bodies: BSXAudio2Audio::Shutdown
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141af0000_1_f4.cpp:509
#include "BSXAudio2Audio_cd7470.h"

// Stops the audio engine and gives back the monitors, the voices, the engine and its library.
void BSXAudio2Audio::Shutdown()
{
    AutoMemContext context(kShutdownContext);

    XAudio->StopEngine();  // NOTE: original, no test for a missing engine

    for (BSTArrayIterator<XAudio2Monitor> it = g_monitorSlots20cc7e0.begin(), end = g_monitorSlots20cc7e0.end(); it != end; ++it) {
        if (it->submixVoice) {
            it->submixVoice->DestroyVoice();
        }
        delete it->monitorAPO;
    }

    for (BSTArrayIterator<XAudio2Monitor> it = g_monitorSlots20cc870.begin(), end = g_monitorSlots20cc870.end(); it != end; ++it) {
        if (it->submixVoice) {
            it->submixVoice->DestroyVoice();
        }
        delete it->monitorAPO;
    }

    if (masteringVoice) {
        masteringVoice->DestroyVoice();
        masteringVoice = nullptr;
    }

    if (XAudio) {
        if (g_unk3273ae0) {
            XAudio->UnregisterForCallbacks(&g_engineCallback20cc7d0);
        }
        XAudio->Release();
        XAudio = nullptr;
    }

    if (g_audioModule3273ad0) {
        FreeLibrary(g_audioModule3273ad0);
        g_audioModule3273ad0 = nullptr;
    }

    CoUninitialize();
}
