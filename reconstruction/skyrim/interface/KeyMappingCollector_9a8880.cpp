// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the script value comes from skyrim/interface/GFxValue_9a8880.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// object, memberValue, buttonName: GUESS(low)
// 0x9a8880 KeyMappingCollector::Function9a8880
// CI hash: 0x9a8880 ?Function9a8880@KeyMappingCollector@@QEAAXAEBUBSFixedString@@HI@Z
#include "KeyMappingCollector_9a8880.h"

// Asks the input devices for the name of the button. When there is one, appends an object with four members to the
// script array: the name of the event, the name of the button, the sort index and the button number.
void KeyMappingCollector::Function9a8880(const BSFixedString& a_eventID, std::int32_t a_buttonID, std::uint32_t a_sortIndex)
{
    GFxValue object;
    GFxValue memberValue;
    BSFixedString buttonName;
    g_inputDeviceManager3204b30->GetButtonNameFromID(device, a_buttonID, buttonName);
    if (buttonName.HasValue()) {
        movieView->CreateObject(&object);
        memberValue = a_eventID.value;
        object.SetMember(g_string18eecd4, memberValue);
        // NOTE: original asks for the name of the button a second time
        g_inputDeviceManager3204b30->GetButtonNameFromID(device, a_buttonID, buttonName);
        memberValue = buttonName.value;
        object.SetMember(g_string1988e70, memberValue);
        memberValue = a_sortIndex;
        object.SetMember(g_string1988e80, memberValue);
        memberValue = a_buttonID;
        object.SetMember(g_string1988e90, memberValue);
        entries->PushBack(object);
    }
}
