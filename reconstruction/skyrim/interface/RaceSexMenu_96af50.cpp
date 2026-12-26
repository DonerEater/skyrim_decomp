// Source exposure: mixed (sibling sources, named by the origin check only; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies the header names under Adapted bodies; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96af50 RaceSexMenu::Function96af50
// Adapted bodies: none in this file; the header names those of its inline helpers
#include "RaceSexMenu_96af50.h"

// Tells the movie whether the game runs on something other than a Steam Deck, then calls a second movie function without arguments.
void RaceSexMenu::Function96af50()
{
    FxResponseArgsList args;
    const BSWin32SystemUtility* utility = BSWin32SystemUtility::GetProcessUtility();
    const bool onSteamDeck = utility->isSteamDeck != 0;
    args.Add(!onSteamDeck);
    FxDelegate::Invoke(uiMovie, g_methodName197f0d0, args);

    FxResponseArgs<0> noArgs;
    FxDelegate::Invoke(uiMovie, g_methodName197f0e0, noArgs);
}
