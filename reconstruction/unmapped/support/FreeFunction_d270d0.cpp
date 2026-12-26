// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xd270d0 Functiond270d0
#include "FreeFunction_d270d0.h"

// Loads a tag with script actions and queues it for the frame being loaded.
void Functiond270d0(LoadProcess_d270d0* a_process, const TagInfo_d270d0& a_tag)
{
    a_process->log.LogParse(g_tagText_1a292e8, a_tag.tagType);
    a_process->log.LogAction(g_frameText_1a29300, a_process->movie->loadingFrame);
    DoAction_d270d0* action = ::new (a_process->movie->arena.Alloc(sizeof(DoAction_d270d0))) DoAction_d270d0();
    action->Read(a_process);
    a_process->AddExecuteTag(action);
}
