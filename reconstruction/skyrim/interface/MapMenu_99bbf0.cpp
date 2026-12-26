// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99bbf0 MapMenu::sub_1408E4360
// Adapted bodies: none
#include "MapMenu_99bbf0.h"

// Registers or unregisters the map input handlers picked by a_handlerMask; enabling also turns the menu's cursor on.
void MapMenu::sub_1408E4360(bool a_enable, std::uint32_t a_handlerMask)
{
    constexpr std::uint32_t kHandlerCount = 3;

    MenuEventHandler* handlers[kHandlerCount] = { zoomHandler.ptr, lookHandler.ptr, moveHandler.ptr };
    if (a_enable) {
        for (std::uint32_t i = 0; i < kHandlerCount; ++i) {
            if (!handlers[i]->registered && (a_handlerMask & (1u << i)) != 0) {
                g_menuControlsSingleton->RegisterHandler(handlers[i]);
            }
        }
    } else {
        for (std::uint32_t i = 0; i < kHandlerCount; ++i) {
            if ((a_handlerMask & (1u << i)) != 0) {
                MenuEventHandler* handler = handlers[i];
                g_menuControlsSingleton->UnregisterHandler(handler);
                handler->registered = false;
            }
        }
    }

    lookHandler->unk18 = false;
    if (a_enable) {
        AutoMemContext context(kMenuMemoryContext);
        menuFlags |= kUsesCursor;
        uiMovie->SetMouseCursorCount(1);
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kShow, nullptr);
    }
}
