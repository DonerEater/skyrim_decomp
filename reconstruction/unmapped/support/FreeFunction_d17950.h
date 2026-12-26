// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations via thirdparty/scaleform/GASPrototypeBase.h).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// GASObject, GASStringContext, GASGlobalContext, GASValue, FunctionRef, GASEnvironment, MemberFlags: from thirdparty/scaleform/GASPrototypeBase.h, labelled there
// Functiond17950, ScriptValue, ScriptValue::ToFunction, ReadConstructor, kConstructorName, a_object, a_context, a_prototype, a_env: GUESS(low)
#pragma once

#include "thirdparty/scaleform/GASPrototypeBase.h"

class ScriptValue : public GASValue
{
public:
    using GASValue::GASValue;

    FunctionRef ToFunction(GASEnvironment* a_env) const;  // callee at 0xd0df40
};

inline FunctionRef ReadConstructor(GASObject* a_prototype, GASStringContext* a_context)
{
    constexpr std::size_t kConstructorName = 0x4F;
    ScriptValue value;
    if (a_prototype->ReadMember0B(a_context, a_context->globalContext->builtins[kConstructorName], &value)) {
        return value.ToFunction(nullptr);
    }
    return FunctionRef();
}

void Functiond17950(GASObject* a_object, GASStringContext* a_context, GASObject* a_prototype);  // compared: 0xd17950
