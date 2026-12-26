// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included bscore/OwningArray5b6ed0.h and skyrim/interface/InterfaceStrings_660a60.h also sibling bodies, 2013 map names and community declarations, labelled there).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95a8f0 MainMenu_95a8f0::ReturnToMainMenu
// Adapted bodies: none.
#include "MainMenu_95a8f0.h"

// guess: brings the main menu back (behind the fader when it is not open yet); when the system utility asks for it,
// switches every listed plugin off, writes the list again and asks the main loop for a full reset.
void MainMenu_95a8f0::ReturnToMainMenu(bool a_flag)
{
    const bool clearPlugins = BSWin32SystemUtility_95a8f0::GetProcessUtility()->Function1599440();
    if (!g_unk_3258220) {
        if (!g_menuManager_95a8f0->IsMenuOpen(InterfaceStrings::liveInstance->faderMenu)) {
            Function98dd00(nullptr, true, 0.0f, true, 0.0f);
        }
        SendMenuMessage(InterfaceStrings::liveInstance->mainMenu, kShow, a_flag);
        if (g_unk_3258208) {
            g_unk_3258208 = false;
            if (BSWin32SystemUtility_95a8f0::GetProcessUtility()->Function15993d0()) {
                SendMenuMessage(InterfaceStrings::liveInstance->mainMenu, kUserProfileChange, true);
            }
        }
    }
    if (clearPlugins && g_dataHandler_95a8f0->Function1bfa00(false)) {
        OwningArray5b6ed0<BSFixedString> names;
        OwningArray5b6ed0<TESFile_95a8f0*> files;
        TESDataHandler_95a8f0::ReadPluginsTxt(names, true);
        for (BSTArrayIterator<BSFixedString> name = names.Begin(), last = names.End(); name != last; ++name) {
            TESFile_95a8f0* const file = g_dataHandler_95a8f0->FindModByFileName((*name).value);
            if (file) {
                file->SetChecked(false);
                files.Add(file);
            }
        }
        TESDataHandler_95a8f0::WritePluginsTxt(files);
        Main_95a8f0* const main = g_main_95a8f0;
        main->resetGame = true;
        main->fullReset = true;
    }
}
