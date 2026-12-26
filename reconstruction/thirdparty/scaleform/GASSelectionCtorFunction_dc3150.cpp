// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: CountedPtr::~CountedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
// 0xdc3150 GASSelectionCtorFunction::getFocus
// 0xdc3480 GASSelectionCtorFunction::setSelection
// 0xdc35e0 GASSelectionCtorFunction::getCaretIndex
// 0xdc3710 GASSelectionCtorFunction::getBeginIndex
// 0xdc3850 GASSelectionCtorFunction::getEndIndex
// CI hash: 0xdc3150 ?getFocus@GASSelectionCtorFunction@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdc3480 ?setSelection@GASSelectionCtorFunction@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdc35e0 ?getCaretIndex@GASSelectionCtorFunction@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdc3710 ?getBeginIndex@GASSelectionCtorFunction@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdc3850 ?getEndIndex@GASSelectionCtorFunction@@SAXAEBVGASFnCall@@@Z
#include "GASSelectionCtorFunction_dc3150.h"

// Returns the path of the character with the input focus, or null. With the extensions on, the argument is the controller.
void GASSelectionCtorFunction::getFocus(const GASFnCall& a_call)
{
    a_call.result->SetNull();
    GASEnvironment* env = a_call.env;
    if (!env) {
        return;
    }

    std::uint32_t controller = 0;
    if (env->stringContext.globalContext->extensions == GASGlobalContext::kExtensionsOn && a_call.argCount >= 1) {
        controller = a_call.Arg(0).ToUInt32_d0eff0(env);
    }
    CountedPtr<GFxASCharacter> focused;
    a_call.env->GetMovieRoot_d27d70()->GetFocused(controller, &focused);
    if (focused.get()) {
        a_call.result->SetString(focused->GetHandle()->path);
    }
}

// Selects the characters between two places in the focused text field; without them it selects all.
void GASSelectionCtorFunction::setSelection(const GASFnCall& a_call)
{
    a_call.result->SetUndefined();
    GASEnvironment* env = a_call.env;
    if (!env) {
        return;
    }

    std::uint32_t controller = 0;
    if (env->stringContext.globalContext->extensions == GASGlobalContext::kExtensionsOn && a_call.argCount >= 3) {
        controller = a_call.Arg(2).ToUInt32_d0eff0(env);
    }
    CountedPtr<GFxASCharacter> focused;
    a_call.env->GetMovieRoot_d27d70()->GetFocused(controller, &focused);
    if (focused.get() && focused->GetType() == kObjectType_TextField) {
        std::int64_t begin = 0;
        std::int64_t end = INT64_MAX;
        if (a_call.argCount >= 2) {
            begin = a_call.Arg(0).ToInt32_d0dfc0(a_call.env);
            end = a_call.Arg(1).ToInt32_d0dfc0(a_call.env);
        }
        static_cast<GFxEditTextCharacter*>(focused.get())->SetSelection(begin, end);
    }
}

// Returns the place of the caret in the focused text field, or -1.
void GASSelectionCtorFunction::getCaretIndex(const GASFnCall& a_call)
{
    a_call.result->SetNumber(-1.0);
    GASEnvironment* env = a_call.env;
    if (!env) {
        return;
    }

    std::uint32_t controller = 0;
    if (env->stringContext.globalContext->extensions == GASGlobalContext::kExtensionsOn && a_call.argCount >= 1) {
        controller = a_call.Arg(0).ToUInt32_d0eff0(env);
    }
    CountedPtr<GFxASCharacter> focused;
    a_call.env->GetMovieRoot_d27d70()->GetFocused(controller, &focused);
    if (focused.get() && focused->GetType() == kObjectType_TextField) {
        a_call.result->SetAsNumber_d2e430(static_cast<double>(static_cast<GFxEditTextCharacter*>(focused.get())->GetCaretIndex()));
    }
}

// Returns the place of the first selected character in the focused text field, or -1.
void GASSelectionCtorFunction::getBeginIndex(const GASFnCall& a_call)
{
    a_call.result->SetNumber(-1.0);
    GASEnvironment* env = a_call.env;
    if (!env) {
        return;
    }

    std::uint32_t controller = 0;
    if (env->stringContext.globalContext->extensions == GASGlobalContext::kExtensionsOn && a_call.argCount >= 1) {
        controller = a_call.Arg(0).ToUInt32_d0eff0(env);
    }
    CountedPtr<GFxASCharacter> focused;
    a_call.env->GetMovieRoot_d27d70()->GetFocused(controller, &focused);
    if (focused.get() && focused->GetType() == kObjectType_TextField) {
        a_call.result->SetAsNumber_d2e430(static_cast<double>(static_cast<GFxEditTextCharacter*>(focused.get())->GetBeginIndex()));
    }
}

// Returns the place of the end of the selection in the focused text field, or -1.
void GASSelectionCtorFunction::getEndIndex(const GASFnCall& a_call)
{
    a_call.result->SetNumber(-1.0);
    GASEnvironment* env = a_call.env;
    if (!env) {
        return;
    }

    std::uint32_t controller = 0;
    if (env->stringContext.globalContext->extensions == GASGlobalContext::kExtensionsOn && a_call.argCount >= 1) {
        controller = a_call.Arg(0).ToUInt32_d0eff0(env);
    }
    CountedPtr<GFxASCharacter> focused;
    a_call.env->GetMovieRoot_d27d70()->GetFocused(controller, &focused);
    if (focused.get() && focused->GetType() == kObjectType_TextField) {
        a_call.result->SetAsNumber_d2e430(static_cast<double>(static_cast<GFxEditTextCharacter*>(focused.get())->GetEndIndex()));
    }
}
