// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9630f0 MessageBoxMenu::Function9630f0
// CI hash: 0x9630f0 ?Function9630f0@MessageBoxMenu@@SA_NPEAVMessageBoxData@@PEBD@Z
// Adapted bodies: none
#include "MessageBoxMenu_9630f0.h"

// Changes the text of a message and passes the new text and the flag at 4D to the movie of the open message box.
// Returns false, and does nothing, without a message, a text or an open message box.
bool MessageBoxMenu::Function9630f0(MessageBoxData* a_box, const char* a_text)
{
    if (a_box && a_text && g_messageBoxMenu32583f8) {
        MessageBoxMenu* const menu = g_messageBoxMenu32583f8;
        FxResponseArgs<2> answer;
        a_box->bodyText.Set(a_text, 0);
        answer.Add(GFxValue(a_box->bodyText.c_str()));
        answer.Add(GFxValue(a_box->unk4D));
        const GPtr<GFxMovieView> movie(menu->uiMovie);
        Function117a9d0(movie.get(), g_string197c7f8, answer);
        return true;
    }
    return false;
}
