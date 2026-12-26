// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: written from the pinned image listing; both constructors follow GASImeObject and GASImeProto (thirdparty/scaleform/GASPrototype_db89d0.h and GASPrototype_dd1850.cpp, MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdb5d20 GASBooleanProto::GASBooleanProto
// CI hash: 0xdb5d20 ??0GASBooleanProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBVScriptFunctionHandle@@@Z
// Adapted bodies: GASBooleanProto::GASBooleanProto from GASImeProto::GASImeProto (thirdparty/scaleform/GASPrototype_dd1850.cpp, MIT); GASBooleanObject::GASBooleanObject from GASImeObject::GASImeObject (thirdparty/scaleform/GASPrototype_db89d0.h, MIT).
#include "GASBooleanProto_db5d20.h"

// Makes the prototype of the truth value class and gives it the script functions of that class.
GASBooleanProto::GASBooleanProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor) :
    GASPrototype<GASBooleanObject>(a_context, a_prototype, a_constructor)
{
    AddFunctions(this, a_context, functions1a33c10, ScriptMemberFlags(ScriptMemberFlags::kDontEnum));
}
