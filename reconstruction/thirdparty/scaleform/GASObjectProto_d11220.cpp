// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: adapted from the merged units unmapped/support/MatrixPrototypeda2650 (the split into an object and its prototype part), thirdparty/scaleform/GASObject_d10ff0 (what the object starts with) and unmapped/support/FreeFunction_d11940 (the release of a function reference), with the member names of the function reference from thirdparty/scaleform/Ownerd114d0_d114d0 of the open pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd11220 GASObjectProto::GASObjectProto
// 0xd11840 GASPrototypeBase::~GASPrototypeBase
// CI hash: 0xd11220 ??0GASObjectProto@@QEAA@PEAVGASStringContext@@AEBUFunctionReferenced11220@@@Z
// CI hash: 0xd11840 ??1GASPrototypeBase@@UEAA@XZ
// Adapted bodies: GASObjectProto::GASObjectProto and ScriptPrototyped11220 from MatrixPrototypeda2650, GASObject::GASObject from GASObject::Functiond10ff0, GASPrototypeBase::~GASPrototypeBase from Functiond11940, all merged units of this repository.
#include "GASObjectProto_d11220.h"

// Builds the script object without a prototype of its own, links the constructor function and adds the prototype's functions.
GASObjectProto::GASObjectProto(GASStringContext* a_context, const FunctionReferenced11220& a_constructor) :
    ScriptPrototyped11220<GASObject>(a_context, a_constructor)
{
    AddFunctions_d13360(this, a_context, g_functions_1a27d50, MemberFlagsd11220(1));
}

// Frees the list, then drops the counted references of both function references, the second one first, each step as in the merged
// Functiond11940.
GASPrototypeBase::~GASPrototypeBase()
{
    delete unk38;

    FunctionReferenced11220& second = unk20;
    if (!(second.flags & FunctionReferenced11220::kFunctionNotCounted)) {
        FunctionReferenced11220::Release(second.scriptFunction);
    }
    second.scriptFunction = nullptr;
    if (!(second.flags & FunctionReferenced11220::kFrameNotCounted)) {
        FunctionReferenced11220::Release(second.localFrame);
    }
    second.localFrame = nullptr;

    FunctionReferenced11220& first = unk08;
    if (!(first.flags & FunctionReferenced11220::kFunctionNotCounted)) {
        FunctionReferenced11220::Release(first.scriptFunction);
    }
    first.scriptFunction = nullptr;
    if (!(first.flags & FunctionReferenced11220::kFrameNotCounted)) {
        FunctionReferenced11220::Release(first.localFrame);
    }
    first.localFrame = nullptr;
}
