// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its RTTI; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbb7240 BSEventEveryNEventsModifier::Unk_0A
// CI hash: 0xbb7240 ?Unk_0A@BSEventEveryNEventsModifier@@UEAA_NAEAVhkStringPtr@@@Z
// Adapted bodies: none.
#include "BSEventEveryNEventsModifier_bb7240.h"

// Checks the modifier's settings. For the first bad one it stores a message in a_message and returns false: both
// counts must be above zero, the minimum must not exceed numberOfEventsBeforeSend, and both events must be set.
bool BSEventEveryNEventsModifier::Unk_0A(hkStringPtr& a_message)
{
    bool valid = false;
    if (numberOfEventsBeforeSend <= 0) {
        a_message.ctor_1409cb860(g_message1a04150);
    } else if (minimumNumberOfEventsBeforeSend <= 0) {
        a_message.ctor_1409cb860(g_message1a04188);
    } else if (minimumNumberOfEventsBeforeSend > numberOfEventsBeforeSend) {
        a_message.ctor_1409cb860(g_message1a041d0);
    } else if (eventToCheckFor.id == -1) {
        a_message.ctor_1409cb860(g_message1a04230);
    } else if (eventToSend.id == -1) {
        a_message.ctor_1409cb860(g_message1a04258);
    } else {
        valid = true;
    }
    return valid;
}
