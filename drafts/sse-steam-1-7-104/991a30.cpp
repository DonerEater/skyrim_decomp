// Near miss: 34.58% | register-schedule
// Source exposure: mixed (CrashLogger PDB names; CommonLibSSE-NG declarations; the executable's RTTI; F3 sibling and sibling symbol map names of the shared AutoMemContext header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SYMBOLS(fo4-pdb)
// AutoMemContext::AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x991a30 ShowNotification
// Adapted bodies: none; the allocation-context guard comes from the shared header bscore/AutoMemContext.h
#include "include/991a30/SendHUDMessage_991a30.h"
#include "../../reconstruction/bscore/AutoMemContext.h"

// Posts a notification to the HUD menu unless the same text was shown in the last five seconds.
void ShowNotification(const char* text, const char* soundName, bool skipIfRecent)
{
    AutoMemContext context(0x46);
    if (g_ui219e5c0 && g_uiMessageQueue21a05c0 && g_interfaceStrings21a05c8) {
        bool show = true;
        if (skipIfRecent) {
            static RecentNotification recent[8];
            const std::uint32_t now = g_ui219e5c0->uiTimer.timeMs;
            std::uint32_t key;
            HashPointerce2240(&key, text, 0);
            std::uint32_t freeSlot = 0xFFFFFFFF;
            for (std::uint32_t i = 0; i < 8; ++i) {
                RecentNotification& entry = recent[i];
                if (entry.key != 0 && now - entry.time > 5000) {
                    entry.key = 0;
                    entry.time = 0;
                } else {
                    show = entry.key == key ? false : show;
                }
                if (entry.key == 0) {
                    freeSlot = i;
                }
            }
            if (!show) {
                return;
            }
            if (freeSlot != 0xFFFFFFFF) {
                recent[freeSlot].key = key;
                recent[freeSlot].time = now;
            }
        }
        if (g_bShowHUDMessages20bc2c0.GetBool()) {
            if (text && *text) {
                InterfaceStrings* names = g_interfaceStrings21a05c8;
                UIMessageQueue* messageQueue = g_uiMessageQueue21a05c0;
                HUDSubtitleMessage* message = SubtitleManager::CreateHUDSubtitleMessage(HUDData::kNotification, text);
                messageQueue->AddMessage(names->hudMenu, UI_MESSAGE_TYPE::kUpdate, message);
            }
            PlaySound(soundName);
        }
    }
}
