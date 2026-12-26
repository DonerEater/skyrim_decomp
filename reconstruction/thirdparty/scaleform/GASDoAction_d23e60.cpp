// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd23e60 GASDoAction::Execute1
// 0xd23f00 GASDoInitAction::Execute1
// 0xd23fe0 GASDoAction::Execute2
// CI hash: 0xd23e60 ?Execute1@GASDoAction@@UEAAXPEAVGFxSprite@@@Z
// CI hash: 0xd23f00 ?Execute1@GASDoInitAction@@UEAAXPEAVGFxSprite@@@Z
// CI hash: 0xd23fe0 ?Execute2@GASDoAction@@UEAAXPEAVGFxSprite@@H@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GASDoAction_d23e60.h"

// Queues the script of the frame.
void GASDoAction::Execute1(GFxSprite* a_sprite)
{
    GASEnvironment* env = a_sprite->GetEnvironment();
    if (data && !data->IsEmpty()) {
        GPtr<GASActionBuffer> script = GPtr<GASActionBuffer>::Adopt(new (env->stringContext.globalContext->heap) GASActionBuffer(&env->stringContext, data.get()));
        a_sprite->QueueScript(script.get(), GFxSprite::kFramePriority);
    }
}

// Queues the script of a class that has to be set up first.
void GASDoInitAction::Execute1(GFxSprite* a_sprite)
{
    if (data && !data->IsEmpty()) {
        GASEnvironment*       env = a_sprite->GetEnvironment();
        GPtr<GASActionBuffer> script = GPtr<GASActionBuffer>::Adopt(new (env->stringContext.globalContext->heap) GASActionBuffer(&env->stringContext, data.get()));
        a_sprite->QueueScript(script.get(), kInitPriority);
    }
}

// Queues the script with the priority that the caller asks for.
void GASDoAction::Execute2(GFxSprite* a_sprite, std::int32_t a_arg2)
{
    if (data && !data->IsEmpty()) {
        GASEnvironment*       env = a_sprite->GetEnvironment();
        GPtr<GASActionBuffer> script = GPtr<GASActionBuffer>::Adopt(new (env->stringContext.globalContext->heap) GASActionBuffer(&env->stringContext, data.get()));
        a_sprite->QueueScript(script.get(), a_arg2);
    }
}
