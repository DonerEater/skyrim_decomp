// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASAsBroadcaster: CRASHLOGGER_PDB(59818@2026.10.24)
// GASAsBroadcaster::addListener, GASAsBroadcaster::removeListener, GASAsBroadcaster::initialize: OBSERVED; the names of native functions in the tables of the image
// GASNameFunction: GUESS(low) STANDIN
// GASNameFunction::name, GASNameFunction::function, g_broadcasterFunctions, SetFunctionMembers_d1d920, GASAsBroadcaster::AddListener, GASAsBroadcaster::RemoveListener, GASAsBroadcaster::Initialize: GUESS(low)
// Adapted bodies, all MIT and treated as adapted: CollectedPtr::~CollectedPtr, shaped like CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:77.
#pragma once

#include "GASArrayProto_d67a50.h"

// One native function and its script name.
struct GASNameFunction
{
    const char* name;                         // 00
    void (*function)(const GASFnCall& a_call);  // 08
};
extern const GASNameFunction g_broadcasterFunctions[];  // 0x1a34660, what initialize gives to an object

// Adds native functions to an object as members.
void SetFunctionMembers_d1d920(GASObjectInterface* a_object, GASStringContext* a_context, const GASNameFunction* a_functions, std::uint8_t a_flags);

// The native functions of the script AsBroadcaster class. The listeners of an object are kept in an array that is one of its members.
class GASAsBroadcaster
{
public:
    static void addListener(const GASFnCall& a_call);
    static void removeListener(const GASFnCall& a_call);
    static void initialize(const GASFnCall& a_call);

private:
    static void AddListener(GASEnvironment* a_env, GASObjectInterface* a_object, GASObjectInterface* a_listener)
    {
        if (!a_object || !a_listener) {
            return;
        }
        GASValue member;
        if (a_object->GetMember(&a_env->stringContext, a_env->stringContext.GetBuiltin(GASGlobalContext::kListeners), &member)) {
            GASObject* object = member.ToObject_d0e3b0(a_env);
            if (object && object->GetObjectType() == kObjectType_Array) {
                CollectedPtr<GASArrayObject> listeners;
                listeners.Share(static_cast<GASArrayObject*>(object));
                const std::uint32_t count = listeners->GetCount();
                for (std::uint32_t i = 0; i < count; ++i) {
                    const GASValue* element = listeners->GetElement(i);
                    if (element && element->ToObjectInterface_d0e5f0(a_env) == a_listener) {
                        return;
                    }
                }
                GASValue listener;
                listener.SetAsObjectInterface_d0d810(a_listener);
                listeners->Push_d6cd40(listener);
            }
        }
    }

    static bool RemoveListener(GASEnvironment* a_env, GASObjectInterface* a_object, GASObjectInterface* a_listener)
    {
        if (!a_object || !a_listener) {
            return false;
        }
        GASValue member;
        if (a_object->GetMember(&a_env->stringContext, a_env->stringContext.GetBuiltin(GASGlobalContext::kListeners), &member)) {
            GASObject* object = member.ToObject_d0e3b0(a_env);
            if (object && object->GetObjectType() == kObjectType_Array) {
                CollectedPtr<GASArrayObject> listeners;
                listeners.Share(static_cast<GASArrayObject*>(object));
                for (std::int32_t i = listeners->GetCount() - 1; i >= 0; --i) {
                    const GASValue* element = listeners->GetElement(i);
                    if (element && element->ToObjectInterface_d0e5f0(a_env) == a_listener) {
                        listeners->Remove_d6d290(i, 1);
                        return true;
                    }
                }
            }
        }
        return false;
    }

    static void Initialize(GASStringContext* a_context, GASObjectInterface* a_object)
    {
        if (!a_object) {
            return;
        }
        SetFunctionMembers_d1d920(a_object, a_context, g_broadcasterFunctions, MemberValue::kNotEnumerable);
        CollectedPtr<GASArrayObject> listeners(new (a_context->globalContext->heap) GASArrayObject(a_context));
        a_object->SetMember(a_context, a_context->GetBuiltin(GASGlobalContext::kListeners), GASValue(listeners.get()), MemberValue::kNotEnumerable);
    }
};
