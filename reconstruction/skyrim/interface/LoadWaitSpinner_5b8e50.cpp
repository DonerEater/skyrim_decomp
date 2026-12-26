// Source exposure: mixed (the pinned image listing; community declarations and helper bodies; the executable's RTTI; CrashLogger PDB names; a sibling source; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ca2a40.cpp:17 (BSTAtomicValue)
// 0x5b8e50 LoadWaitSpinner::ProcessMessage
// Adapted bodies: BSTAtomicValue::Get in the header, from f4g_141ca2a40.cpp:17 (CC0-1.0), where Increment and Decrement are only declared.
#include "LoadWaitSpinner_5b8e50.h"

// Counts who wants the spinner, fades it in for the first and out after the last, and passes other messages on.
UI_MESSAGE_RESULTS LoadWaitSpinner::ProcessMessage(UIMessage* a_message)
{
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kPassOn;
    if (uiMovie && a_message && a_message->menu.value == g_interfaceStrings21a05c8->loadWaitSpinner.value) {
        switch (a_message->type) {
        case UI_MESSAGE_TYPE::kUpdate:
            if (const auto* data = static_cast<const BSUIMessageData*>(a_message->data)) {
                switch (data->data.u) {
                case kSaveStarted:
                    Function5b9170();
                    break;
                case kSaveEnded:
                    Function5b91b0();
                    break;
                case kListen:
                    g_saveLoadManager3223e60->AddEventSink(this);
                    break;
                }
                result = UI_MESSAGE_RESULTS::kHandled;
            }
            break;
        case UI_MESSAGE_TYPE::kShow:
            {
                const auto* data = static_cast<const BSUIMessageData*>(a_message->data);
                if (data && data->data.b) {
                    unk60.Increment();
                }
                if (!fadeIn) {
                    if (root.IsObject()) {
                        root.Invoke(g_fadeInMethod18f51d0, nullptr, nullptr, 0);
                        fadeIn = true;
                    }
                }
                result = UI_MESSAGE_RESULTS::kHandled;
            }
            break;
        case UI_MESSAGE_TYPE::kHide:
            {
                const auto* data = static_cast<const BSUIMessageData*>(a_message->data);
                if (data && data->data.b) {
                    unk60.Decrement();
                }
                if (unk60.Get() > 0) {
                    result = UI_MESSAGE_RESULTS::kIgnore;
                } else {
                    if (root.IsObject()) {
                        root.Invoke(g_fadeOutMethod18f51e0, nullptr, nullptr, 0);
                        fadeIn = false;
                    }
                    result = UI_MESSAGE_RESULTS::kHandled;
                }
            }
            break;
        default:
            result = IMenu::ProcessMessage(a_message);
            break;
        }
    }
    return result;
}
