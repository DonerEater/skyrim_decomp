// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; the names labelled in the header were taken from it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_a_o2.cpp:465
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x95fb80 MenuControls::ProcessInputEventByType
// Adapted bodies: none; the typed character case of MenuControls::ProcessInputEventByType does what GFxConvertHandler::HandleEvent does in the cited sibling file (CC0-1.0)
#include "MenuControls_95fb80.h"

// Turns a button, mouse or typed character event into a message and hands it to the topmost menu.
void MenuControls::ProcessInputEventByType(InputEvent* a_event)
{
    void* message = nullptr;
    switch (a_event->eventType) {
    case INPUT_EVENT_TYPE::kButton:
        message = Function95fcd0(a_event);
        break;
    case INPUT_EVENT_TYPE::kMouseMove:
        if (!g_inputDeviceManager3204b30->IsGamepadEnabled()) {
            AutoMemContext context(kMenuMemoryContext);
            const float    posX = g_menuCursor3210e38->cursorPosX;
            const float    posY = g_menuCursor3210e38->cursorPosY;
            message = g_mouseMessageSource3210e30->Function1172c40(kMouseMoveMessage, 0, posX, posY, 0.0f, 0);
        }
        break;
    case INPUT_EVENT_TYPE::kChar:
        if (g_controlMap31a5690->textEntryCount > 0) {
            AutoMemContext context(kMenuMemoryContext);
            message = g_mouseMessageSource3210e30->GetCharEvent(static_cast<CharEvent*>(a_event)->keycode, 0);
        }
        break;
    }
    if (message) {
        Function116eca0(g_interfaceStrings21a05c8->topMenu, message);
    }
}
