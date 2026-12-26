// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99d000 MapMenu::ProcessEvent
// CI hash: 0x99d000 ?ProcessEvent@MapMenu@@UEAA?AW4BSEventNotifyControl@@PEBVMenuOpenCloseEvent@@PEAV?$BSTEventSource@VMenuOpenCloseEvent@@@@@Z
// Adapted bodies: none
#include "MapMenu_99d000.h"

// When the journal opens or closes over the map, tells the movie, hides or shows the parts of the map menu and notes
// whether the map may be controlled. After the journal has closed, the cursor is brought back as well. Does nothing while
// the check of the lock owner with 1 succeeds.
BSEventNotifyControl MapMenu::ProcessEvent(const MenuOpenCloseEvent* a_event, BSTEventSource<MenuOpenCloseEvent>*)
{
    if (!BSIsThreadLockOwner(1) && a_event->menuName.value == g_interfaceStrings21a05c8->journalMenu.value) {
        FxResponseArgs<1> args;
        args.Add(GFxValue(a_event->opening));
        Function117a9d0(uiMovie._ptr, kMethodName1987500, args);
        sub_1408E4360(!a_event->opening, !a_event->opening && localMapShown ? kPartsWithLocalMap : kAllParts);
        controlsReady = !a_event->opening && !localMapShown;
        unk3045E = !a_event->opening;
        if (!a_event->opening) {
            {
                AutoMemContext context(kMenuMemoryContext);
                menuFlags |= kUsesCursor;
                static_cast<CursorMovieView*>(uiMovie._ptr)->SetMouseCursorCount(1);
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kShow, nullptr);
            }
            controlsReady = !localMapShown;
        }
    }
    return BSEventNotifyControl::kContinue;
}
