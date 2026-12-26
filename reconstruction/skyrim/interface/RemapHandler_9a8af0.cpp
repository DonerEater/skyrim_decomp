// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// button, remappedEvent, remapped, answer: GUESS(low)
// 0x9a8af0 JournalInputMapping::RemapHandler::Function9a8af0
// CI hash: 0x9a8af0 ?Function9a8af0@RemapHandler@JournalInputMapping@@QEAA?AW4BSEventNotifyControl@@PEBQEAVInputEvent@@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the tests of the button value and the hold time against zero match only under the fast floating-point recipe.
// Adapted bodies: none
#include "RemapHandler_9a8af0.h"

// Takes the first press of a button on the device in use: the gamepad when it is enabled, otherwise the keyboard or the
// mouse. Tries to give that button to the waiting input event, builds the list of mappings anew when that worked,
// tells the script whether it did, and stops waiting. The event always goes on to the other sinks.
BSEventNotifyControl JournalInputMapping::RemapHandler::Function9a8af0(InputEvent* const* a_input)
{
    if (*a_input && (*a_input)->eventType == kButton) {
        if ((g_inputDeviceManager3204b30->IsGamepadEnabled() && (*a_input)->device == kGamepad) ||
            (!g_inputDeviceManager3204b30->IsGamepadEnabled() && ((*a_input)->device == kKeyboard || (*a_input)->device == kMouse))) {
            const ButtonEvent* const button = static_cast<const ButtonEvent*>(*a_input);
            if (button->IsDown()) {
                BSFixedString remappedEvent(eventName);
                bool remapped = false;
                if (g_controlMap31a5690->CanRemapEventToKeyAnyDevice(remappedEvent, button->device, button->idCode)) {
                    remapped = true;
                    ClearElements9a8af0(entries);
                    Function9a83c0(movieView, entries, GFxValue());
                }
                FxResponseArgs<1> answer;
                answer.Add(GFxValue(remapped));
                Function117a9d0(movieView, g_string1988cf8, answer);
                Function9a8d00();
            }
        }
    }
    return BSEventNotifyControl::kContinue;
}
