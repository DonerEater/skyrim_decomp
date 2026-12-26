// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd19760 ScriptCalld19760::EscapeMarkup
// CI hash: 0xd19760 ?EscapeMarkup@ScriptCalld19760@@SAXAEBU1@@Z
// 0xd19890 ScriptCalld19760::UnescapeMarkup
// CI hash: 0xd19890 ?UnescapeMarkup@ScriptCalld19760@@SAXAEBU1@@Z
// Adapted bodies: none.
#include "ScriptCalld19760.h"

// Undefined unless there is exactly one argument.
void ScriptCalld19760::EscapeMarkup(const ScriptCalld19760& a_call)
{
    a_call.result->SetUndefined();
    if (a_call.argumentCount == 1) {
        const Stringd85f20 text = a_call.Arg(0).ToString(a_call.environment);
        Stringd3d990 escaped;
        EscapeMarkupcfe590(text.GetText(), text.GetLength(), &escaped);
        a_call.result->SetString(a_call.environment->CopyString(escaped));
    }
}

// Undefined unless there is exactly one argument.
void ScriptCalld19760::UnescapeMarkup(const ScriptCalld19760& a_call)
{
    a_call.result->SetUndefined();
    if (a_call.argumentCount == 1) {
        const Stringd85f20 text = a_call.Arg(0).ToString(a_call.environment);
        Stringd3d990 plain;
        UnescapeMarkupcff9d0(text.GetText(), text.GetLength(), &plain);
        a_call.result->SetString(a_call.environment->CopyString(plain));
    }
}
