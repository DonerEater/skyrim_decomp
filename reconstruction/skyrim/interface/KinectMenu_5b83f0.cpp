// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b83f0 KinectMenu::ProcessMessage
// Adapted bodies: none
#include "KinectMenu_5b83f0.h"

// An update meant for this menu is carried out. A menu that is asked to show itself again is hidden instead. A setting turns
// the answers to both ways of showing off.
UI_MESSAGE_RESULTS KinectMenu::ProcessMessage(UIMessage* a_message)
{
    AutoMemContext     context(kMenuMemoryContext);
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kHandled;
    if (a_message) {
        switch (a_message->type) {
        case UI_MESSAGE_TYPE::kUpdate:
            if (a_message->menu.value == g_interfaceStrings21a05c8->kinectMenu.value) {
                sub_14053BBA0();
                if (a_message->data) {
                    Function5b8770(a_message->data);
                }
            }
            break;
        case UI_MESSAGE_TYPE::kShow:
            if (!g_kinectOff20b47c8.data.b) {
                result = UI_MESSAGE_RESULTS::kIgnore;
            }
            break;
        case UI_MESSAGE_TYPE::kReshow:
            if (!g_kinectOff20b47c8.data.b) {
                g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->kinectMenu, UI_MESSAGE_TYPE::kHide, nullptr);
            }
            break;
        default:
            result = UI_MESSAGE_RESULTS::kPassOn;
            break;
        }
    }
    return result;
}
