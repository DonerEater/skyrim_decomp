// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the public Fallout 4 sibling decompilation).
// Code origin: drafted from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xccc3d0 BSAudioManager::Functionccc3d0
// Adapted bodies: only those the header names
#include "BSAudioManager_ccc3d0.h"

// Queues message 24 for a sound with five values, each at most 100.
void BSAudioManager::Functionccc3d0(std::uint32_t a_soundID, std::uint16_t a_value1, std::uint16_t a_value2, std::uint16_t a_value3,
                                    std::uint16_t a_value4, std::uint16_t a_value5)
{
    a_value1 = a_value1 < kMaxCurveValue ? a_value1 : kMaxCurveValue;
    a_value2 = a_value2 < kMaxCurveValue ? a_value2 : kMaxCurveValue;
    a_value3 = a_value3 < kMaxCurveValue ? a_value3 : kMaxCurveValue;
    a_value4 = a_value4 < kMaxCurveValue ? a_value4 : kMaxCurveValue;
    a_value5 = a_value5 < kMaxCurveValue ? a_value5 : kMaxCurveValue;

    if (g_audioManager3273930->IsRunning())
    {
        BSSpinLockGuard guard(g_audioLock3273958);
        BSSoundMessage* const entry = NewMessage(nullptr);
        *entry = BSSoundMessage(SOUND_MSG::Unk24, a_soundID, 0, nullptr, nullptr, g_zeroPoint331c458);
        entry->curve[0] = a_value1;
        entry->curve[1] = a_value2;
        entry->curve[2] = a_value3;
        entry->curve[3] = a_value4;
        entry->curve[4] = a_value5;
        messageQueues[frontQueue]->AddTail(entry);
    }
}
