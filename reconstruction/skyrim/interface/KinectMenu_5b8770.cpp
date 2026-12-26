// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b8770 KinectMenu::Function5b8770
// CI hash: 0x5b8770 ?Function5b8770@KinectMenu@@QEAAXPEBVKinectStateChangeData@@@Z
// Adapted bodies: none
#include "KinectMenu_5b8770.h"

// Tells the menu's script object about a new state of the voice recognition; does nothing without a movie. A finished
// or failed command goes along with its text and calls the helper with one of two pooled names; the start and the end
// of a shout share one method that takes a truth value.
void KinectMenu::Function5b8770(const KinectStateChangeData* a_change)
{
    if (!uiMovie) {
        return;
    }
    switch (a_change->state) {
    case KinectState::kNormal:
        root.Invoke(g_string18f4e68, nullptr, nullptr, 0);
        return;
    case KinectState::kDisabled:
    case KinectState::kDisabledToo:
        root.Invoke(g_string18f4e78, nullptr, nullptr, 0);
        return;
    case KinectState::kNoisy:
        root.Invoke(g_string18f4e88, nullptr, nullptr, 0);
        return;
    case KinectState::kTooQuiet:
        root.Invoke(g_string18f4e98, nullptr, nullptr, 0);
        return;
    case KinectState::kTooLoud:
        root.Invoke(g_string18f4ea8, nullptr, nullptr, 0);
        return;
    case KinectState::kTooFast:
        root.Invoke(g_string18f4eb8, nullptr, nullptr, 0);
        return;
    case KinectState::kTooSlow:
        root.Invoke(g_string18f4ec8, nullptr, nullptr, 0);
        return;
    case KinectState::kNotUnderstood:
        root.Invoke(g_string18f4ed8, nullptr, nullptr, 0);
        return;
    case KinectState::kCommandDone:
    {
        GFxValue command;
        command = a_change->unk18.c_str();
        root.Invoke(g_string18f4ef0, nullptr, &command, 1);
        Helper9920a0(g_interfaceStrings21a05c8->uiMenuOK.c_str());
        return;
    }
    case KinectState::kCommandFailed:
    {
        GFxValue command;
        command = a_change->unk18.c_str();
        root.Invoke(g_string18f4f08, nullptr, &command, 1);
        Helper9920a0(g_interfaceStrings21a05c8->uiMenuCancel.c_str());
        return;
    }
    case KinectState::kShoutStart:
    {
        const GFxValue shouting(true);
        root.Invoke(g_string18f4f18, nullptr, &shouting, 1);
        return;
    }
    case KinectState::kShoutEnd:
    {
        const GFxValue shouting(false);
        root.Invoke(g_string18f4f18, nullptr, &shouting, 1);
        return;
    }
    }
}
