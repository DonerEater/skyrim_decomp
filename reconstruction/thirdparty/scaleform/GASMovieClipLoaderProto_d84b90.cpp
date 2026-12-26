// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
// 0xd84b90 GASMovieClipLoaderProto::unloadClip
// CI hash: 0xd84b90 ?unloadClip@GASMovieClipLoaderProto@@SAXAEBVGASFnCall@@@Z
#include "GASMovieClipLoaderProto_d84b90.h"

// Unloads the movie clip of the argument: a character, the number of a level, or a path. Returns whether there is one.
void GASMovieClipLoaderProto::unloadClip(const GASFnCall& a_call)
{
    a_call.result->SetBoolean(false);
    if (a_call.argCount < 1) {
        return;
    }

    CountedPtr<GFxASCharacter> target;
    if (a_call.Arg(0).type == GASValue::kCharacter) {
        target.Share(a_call.Arg(0).ToCharacter_d0dda0(a_call.env));
    } else if (a_call.Arg(0).IsNumber()) {
        const std::int32_t level = a_call.Arg(0).ToInt32_d0dfc0(a_call.env);
        target.Share(a_call.env->GetMovieRoot_d27d70()->GetLevel_d48630(level));
    } else {
        target.Share(a_call.env->FindTarget_d24cb0(a_call.Arg(0).ToString(a_call.env)));
    }
    if (target.get()) {
        a_call.env->GetMovieRoot_d27d70()->LoadFile_d41da0(target.get(), "", 0, nullptr);
        a_call.result->SetBoolean(true);
    }
}
