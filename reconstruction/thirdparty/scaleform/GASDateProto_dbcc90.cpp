// Source exposure: mixed (the pinned image listing; community declarations; Skyrim LE symbol map; CrashLogger PDB names).
// Code origin: written from the pinned image listing; both constructors follow GASImeObject and GASImeProto (thirdparty/scaleform/GASPrototype_db89d0.h and GASPrototype_dd1850.cpp, MIT) and the members of GASDate the merged unmapped/support/GASDateProto_dbaa00.h (MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdbcc90 GASDateProto::GASDateProto
// CI hash: 0xdbcc90 ??0GASDateProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBVScriptFunctionHandle@@@Z
// Adapted bodies: GASDateProto::GASDateProto from GASImeProto::GASImeProto (thirdparty/scaleform/GASPrototype_dd1850.cpp, MIT); GASDate::GASDate from GASImeObject::GASImeObject (thirdparty/scaleform/GASPrototype_db89d0.h, MIT).
#include "GASDateProto_dbcc90.h"

// Makes the prototype of the date class and gives it the script functions of that class.
GASDateProto::GASDateProto(GASStringContext* a_context, GASObject* a_prototype, const ScriptFunctionHandle& a_constructor) :
    GASPrototype<GASDate>(a_context, a_prototype, a_constructor)
{
    AddFunctions(this, a_context, functions1a34b00, ScriptMemberFlags(ScriptMemberFlags::kDontEnum));
}
