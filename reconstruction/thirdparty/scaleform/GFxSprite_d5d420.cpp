// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xd5d420 GFxSprite_d5d420::CallFrame_d5d420
// Adapted bodies: none.
#include "GFxSprite_d5d420.h"

// Runs the action tags of one frame in a session of their own; an invalid frame is reported.
void GFxSprite_d5d420::CallFrame_d5d420(std::uint32_t a_frame)
{
    if (a_frame == 0xFFFFFFFF || a_frame >= GetFrameCount()) {
        LogError_d63420(g_str_1a2c438, GetHandle()->name->data, a_frame);
        return;
    }
    std::uint32_t previous;
    const std::uint32_t session = movieRoot->actions.StartNewSession_d53920(&previous);
    const Frame_d5d420 playlist = def->GetPlaylist(a_frame);
    for (std::uint32_t i = 0; i < playlist.count; ++i) {
        ExecuteTag_d5d420* const tag = playlist.tags[i];
        if (tag->IsActionTag()) {
            tag->Execute(this);
        }
    }
    movieRoot->actions.currentSession = previous;
    movieRoot->Helper_d46c50(session);
}
