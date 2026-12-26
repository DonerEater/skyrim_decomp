// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies, all MIT and treated as adapted: GString::~GString and GString::DataDesc::Release, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:84 and src/RE/G/GString.cpp:24; CollectedPtr::~CollectedPtr, CountedPtr::~CountedPtr, StatePtr::~StatePtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77; RefCountBase::AddRef, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GRefCountNTSImpl.cpp:5.
// 0xdcb2e0 GASSharedObjectProto::clear
// 0xdcb440 GASSharedObjectProto::flush
// 0xdcb540 GASSharedObjectProto::GetSize
// CI hash: 0xdcb2e0 ?clear@GASSharedObjectProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdcb440 ?flush@GASSharedObjectProto@@SAXAEBVGASFnCall@@@Z
// CI hash: 0xdcb540 ?GetSize@GASSharedObjectProto@@SAXAEBVGASFnCall@@@Z
#include "GASSharedObjectProto_dcb2e0.h"

// Gives the object new, empty data and writes it to its file.
void GASSharedObjectProto::clear(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_SharedObject)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d658);
        return;
    }

    GASSharedObject* object = static_cast<GASSharedObject*>(a_call.thisPtr);
    if (!object) {
        return;
    }

    GASGlobalContext* global = a_call.env->stringContext.globalContext;
    GASObject* globalObject = global->globalObject;
    CollectedPtr<GASObject> data(a_call.env->NewObject_d2c5e0(globalObject, global->GetBuiltin(GASGlobalContext::kObjectName)));
    object->SetData_dce310(a_call.env, data.get());
    StatePtr<SharedObjectManager> manager(static_cast<SharedObjectManager*>(a_call.env->GetMovieRoot_d27d70()->GetStateAddRef(GFxState::StateType::kSharedObject)));
    if (manager.get()) {
        CountedPtr<SharedObjectWriter> writer(manager->CreateWriter(object->name, object->localPath, StatePtr<GFxState>(a_call.env->GetMovieRoot_d27d70()->GetStateAddRef(GFxState::StateType::kFileOpener)).get()), CountedPtr<SharedObjectWriter>::Adopt());
        object->WriteFile_dcd7e0(a_call.env, writer.get());
    }
}

// Writes the data of the object to its file.
void GASSharedObjectProto::flush(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_SharedObject)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d658);
        return;
    }

    GASSharedObject* object = static_cast<GASSharedObject*>(a_call.thisPtr);
    if (!object) {
        return;
    }

    StatePtr<SharedObjectManager> manager(static_cast<SharedObjectManager*>(a_call.env->GetMovieRoot_d27d70()->GetStateAddRef(GFxState::StateType::kSharedObject)));
    if (manager.get()) {
        CountedPtr<SharedObjectWriter> writer(manager->CreateWriter(object->name, object->localPath, StatePtr<GFxState>(a_call.env->GetMovieRoot_d27d70()->GetStateAddRef(GFxState::StateType::kFileOpener)).get()), CountedPtr<SharedObjectWriter>::Adopt());
        object->WriteFile_dcd7e0(a_call.env, writer.get());
    }
}

// Returns the size of the data of the object in bytes.
void GASSharedObjectProto::GetSize(const GASFnCall& a_call)
{
    if (!a_call.CheckThisPtr_d0c840(kObjectType_SharedObject)) {
        a_call.ThisPtrError_d0dd80(g_className_1a2d658);
        return;
    }

    GASSharedObject* object = static_cast<GASSharedObject*>(a_call.thisPtr);
    if (object) {
        a_call.result->SetInteger(object->GetDataSize(a_call.env));
    }
}
