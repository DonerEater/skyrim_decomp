// Near miss: 80.33% | register-schedule
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; this project's shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuOpenHandler::ProcessButton: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x961580 MenuOpenHandler::ProcessButton
// Adapted bodies: none
#include "include/961580/MenuOpenHandler_961580.h"

#include "../../reconstruction/bscore/AutoMemContext.h"

// Opens the tween, journal, wait and quick menus for a newly pressed menu button; returns whether it was handled.
bool MenuOpenHandler::ProcessButton(ButtonEvent* event)
{
    AutoMemContext context(0x46);
    bool handled = false;
    if (event->IsPressed() &&
        (!g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->faderMenu) ||
         g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->statsMenu))) {
        const bool         paused = g_menuManager219e5c0->pauseCount != 0;
        const bool         dying = PlayerCharacter::singleton->IsDying();
        const bool         menusAllowed = unk10 && !g_menuControls31dfd78->beastForm;
        BSPointerHandle<TESObjectREFR> furnitureHandle;
        RefrPointer17ed00 furniture(*PlayerCharacter::singleton->currentProcess->GetFurnitureHandle(furnitureHandle));
        const bool atWorkbench = furniture && furniture->baseObject &&
                                 static_cast<TESFurniture*>(furniture->baseObject)->workBenchData.benchType != 0;

        if (!paused && !dying) {
            if (!atWorkbench && event->UserEventName() == g_userEvents32048d0->tweenMenu) {
                if ((PlayerCharacter::singleton->GetRace() == BGSDefaultObjectManager::GetDefaultObject(kWerewolfRaceObject) ||
                     PlayerCharacter::singleton->GetRace() == BGSDefaultObjectManager::GetDefaultObject(kVampireLordRaceObject)) &&
                    !g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->loadingMenu)) {
                    Function98dd00(true, true, 1.0f, true, 0.0f);
                    Function978140(true);
                } else if (menusAllowed) {
                    OpenTweenMenu988600();
                } else {
                    ShowNotification(g_tweenMenuUnavailableText20af4a0, g_string1b58f80, true);
                }
                handled = true;
            } else if (event->UserEventName() == g_userEvents32048d0->cameraPath) {
                g_cameraPathRequested20b5d40 = true;
                handled = true;
            }
        }

        if ((event->UserEventName() == g_userEvents32048d0->pause ||
             event->UserEventName() == g_userEvents32048d0->journal) &&
            !g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->console) &&
            !g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->mainMenu) &&
            !g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->sleepWaitMenu) &&
            !g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->mapMenu)) {
            const bool toSystemPage = !(event->UserEventName() == g_userEvents32048d0->journal && event->device != INPUT_DEVICE::kGamepad);
            OpenJournal9acff0(toSystemPage);
            handled = true;
        } else if (!dying && !paused && !atWorkbench &&
                   event->UserEventName() == g_userEvents32048d0->wait) {
            SleepWaitMenu::ToggleOpenMenu(false);
            handled = true;
        } else {
            bool opened = false;
            if (!paused && !dying && !atWorkbench && menusAllowed) {
                if (event->UserEventName() == g_userEvents32048d0->quickInventory) {
                    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->inventoryMenu, UI_MESSAGE_TYPE::kShow, nullptr);
                    opened = true;
                } else if (event->UserEventName() == g_userEvents32048d0->quickMagic) {
                    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->magicMenu, UI_MESSAGE_TYPE::kShow, nullptr);
                    opened = true;
                } else if (event->UserEventName() == g_userEvents32048d0->quickStats) {
                    Function98dd00(true, true, 1.0f, true, 0.0f);
                    g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->statsMenu, UI_MESSAGE_TYPE::kShow, nullptr);
                    opened = true;
                }
            }
            if (!opened && !paused && !dying && !atWorkbench && menusAllowed &&
                event->UserEventName() == g_userEvents32048d0->quickMap) {
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->mapMenu, UI_MESSAGE_TYPE::kShow, nullptr);
                opened = true;
            }
            if (opened) {
                handled = true;
            }
        }
    }
    g_lastButtonHandled32583c8 = handled;
    return handled;
}
