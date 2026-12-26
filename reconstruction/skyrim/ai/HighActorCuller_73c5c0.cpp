// Source exposure: mixed (pinned-image listing, community headers, CrashLogger PDB names, sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_2_o2.cpp:802
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/highactorculler.cpp:31
// 0x73c5c0 HighActorCuller::Operate
// Adapted bodies: HighActorCuller::Operate, from the f4_decomp file
// kVisProcessed, kVisFaded, kVisBounded, kMinFade: GUESS(low); names for the values the listing shows
#include "HighActorCuller_73c5c0.h"

namespace
{
constexpr std::uint32_t kVisBounded = 1;
constexpr std::uint32_t kVisProcessed = 2;
constexpr std::uint32_t kVisFaded = 4;
constexpr float         kMinFade = 0.00001f;
}

// Culls the actor's model and records in the actor which visibility tests it passed.
void HighActorCuller::Operate(Actor* a_actor)
{
    // NOTE: original: this is the model of the reference, not what an actor's own Get3D2 would give.
    NiAVObject* object = a_actor->TESObjectREFR::Get3D2();
    std::uint32_t visFlags = 0;
    if (object) {
        BSFadeNode* fadeNode = object->AsFadeNode();
        if (fadeNode) {
            visFlags = kVisProcessed;
            culler.Process1(object, -1);
            if (fadeNode->currentFade >= kMinFade) {
                visFlags |= kVisFaded;
            }
            if (!fadeNode->HasFlag(NiAVObject::kNotVisible) && (visFlags & kVisFaded)) {
                visFlags |= kVisBounded;
                NiBound bound = fadeNode->worldBound;
                multiBoundSphere->SetCenter(bound.center);
                multiBoundSphere->radius = bound.radius;
                if (!Function1514ce0(culler.camera->world.translate, culler, multiBound.get())) {
                    fadeNode->flags |= NiAVObject::kNotVisible;
                    visFlags &= ~kVisProcessed;
                }
            }
        } else {
            object->flags |= NiAVObject::kNotVisible;
        }
    }
    a_actor->nVisFlags = visFlags;
}
