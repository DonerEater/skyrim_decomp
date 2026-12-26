// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd5490 Functiondd5490
// Adapted bodies: none.
#include "FreeFunction_dd5490.h"

// Formats a movie diagnostic message into a_self->state->message and resets the target variable when a movie is present.
void Functiondd5490(Context_dd5490* a_self, std::uint64_t, std::uint64_t, const char* a_detail)
{
    a_self->state->message.Assign(g_prefix_dd5490);
    a_self->state->message.Append(a_self->state->name);
    if (a_self->state->movie != nullptr) {
        GString_dd5490 movieName;
        a_self->state->movie->GetName(&movieName);
        a_self->state->message.AppendString(g_midSep_dd5490, -1);
        a_self->state->message.Append(movieName);
        ScriptValue_dd5490 value(-1.0);
        a_self->state->movie->SetVariable(g_varName_dd5490, &value, 1u);
    }
    a_self->state->message.AppendString(g_tailSep_dd5490, -1);
    a_self->state->message.AppendString(a_detail, -1);
}
