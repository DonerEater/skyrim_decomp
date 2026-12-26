// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: StatePtr::~StatePtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
// 0xdd1080 GASImeCtorFunction::getConversionMode
// 0xdd1150 GASImeCtorFunction::getEnabled
// 0xdd1290 GASImeCtorFunction::setConversionMode
// CI hash: 0xdd1080 ?getConversionMode@GASImeCtorFunction@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdd1150 ?getEnabled@GASImeCtorFunction@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdd1290 ?setConversionMode@GASImeCtorFunction@@SAXAEBVGASFnCall@@@Z
#include "GASImeCtorFunction_dd1080.h"

// Returns the name of the mode in which typed keys are turned into characters.
void GASImeCtorFunction::getConversionMode(const GASFnCall& a_call)
{
    if (!a_call.env) {
        return;
    }

    StatePtr<GFxIMEManager> manager(static_cast<GFxIMEManager*>(a_call.env->GetMovieRoot_d27d70()->GetStateAddRef(GFxState::StateType::kIMEManager)));
    ASConstString mode = a_call.env->stringContext.CreateConstString(Text_17eaaa0, 7);
    if (manager.get()) {
        mode.Assign_d08eb0(manager->GetConversionMode());
    }
    a_call.result->SetString(mode);
}

// Returns whether the input method editor is on.
void GASImeCtorFunction::getEnabled(const GASFnCall& a_call)
{
    if (!a_call.env) {
        return;
    }

    StatePtr<GFxIMEManager> manager(static_cast<GFxIMEManager*>(a_call.env->GetMovieRoot_d27d70()->GetStateAddRef(GFxState::StateType::kIMEManager)));
    if (manager.get()) {
        a_call.result->SetBoolean(manager->GetEnabled());
    }
}

// Selects the mode in which typed keys are turned into characters. Returns whether that worked.
void GASImeCtorFunction::setConversionMode(const GASFnCall& a_call)
{
    if (!a_call.env) {
        return;
    }

    StatePtr<GFxIMEManager> manager(static_cast<GFxIMEManager*>(a_call.env->GetMovieRoot_d27d70()->GetStateAddRef(GFxState::StateType::kIMEManager)));
    bool done = false;
    if (manager.get()) {
        done = manager->SetConversionMode(static_cast<std::uint32_t>(a_call.Arg(0).ToNumber_d0e090(a_call.env)));
    }
    a_call.result->SetBoolean(done);
}
