// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, slots and constants from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x984f90 TitleSequenceMenu::ProcessMessage
// CI hash: 0x984f90 ?ProcessMessage@TitleSequenceMenu@@UEAA?AW4UI_MESSAGE_RESULTS@@AEAVUIMessage@@@Z
// Adapted bodies: TitleSequenceMenu::ProcessMessage and Lowercase, from momusdigital/f4_decomp
// src/f4staging/f4blk_1412b0000_4_f4.cpp, revision ac7151ed, CC0-1.0.
#include "TitleSequenceMenu_984f90.h"

// An update that names a clip of the movie plays that clip from its first frame.
UI_MESSAGE_RESULTS TitleSequenceMenu::ProcessMessage(UIMessage& a_message)
{
    UI_MESSAGE_RESULTS result = UI_MESSAGE_RESULTS::kPassOn;
    if (a_message.type == UI_MESSAGE_TYPE::kUpdate && a_message.data) {
        ClipValue_984f90 clip;
        const BSUIMessageData* data = static_cast<const BSUIMessageData*>(a_message.data);
        char path[260];
        sprintf_s(path, sizeof(path), kPathFormat1980e98, data->fixedStr);
        Lowercase(path, sizeof(path));

        const MovieView_984f90* movie = static_cast<const MovieView_984f90*>(uiMovie._ptr);
        if (movie->IsAvailable(path)) {
            static_cast<const MovieView_984f90*>(uiMovie._ptr)->GetVariable(&clip, path);
            clip.GotoAndPlay(1);
        }
        result = UI_MESSAGE_RESULTS::kHandled;
    }
    return result;
}
