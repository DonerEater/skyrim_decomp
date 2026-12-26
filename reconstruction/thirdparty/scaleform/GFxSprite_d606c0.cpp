// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, StatePtr::~StatePtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
// 0xd606c0 GFxSprite::GetTarget_d606c0
// CI hash: 0xd606c0 ?GetTarget_d606c0@GFxSprite@@SAPEAV1@AEBVGASFnCall@@@Z
#include "GFxSprite_d606c0.h"

// Returns the movie clip that a script function was called on.
GFxSprite* GFxSprite::GetTarget_d606c0(const GASFnCall& a_call)
{
    GFxSprite* sprite = nullptr;
    if (!a_call.thisPtr) {
        sprite = static_cast<GFxSprite*>(a_call.env->target);
    } else if (a_call.thisPtr->GetObjectType() == kObjectType_Character) {
        sprite = static_cast<GFxSprite*>(a_call.thisPtr);
    }
    return sprite;
}
