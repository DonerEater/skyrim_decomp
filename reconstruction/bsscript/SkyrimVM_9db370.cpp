// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; names from the 2013 linker map; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSEventNotifyControl.h, BSReadWriteLock.h and BSTEventSink.h, community declarations; through BSFixedString.h, community declarations and Address Library names; through TESObjectREFR_36a570.h, community declarations, CrashLogger PDB names and a sibling body; through BSTSingletonSDM.h, the executable's run-time type information and a sibling body)
// Code origin: original reconstruction from the pinned image listing, except the inline helper named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9db370 SkyrimVM::ProcessEvent
// CI hash: 0x9db370 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESActorLocationChangeEvent@@PEAV?$BSTEventSource@UTESActorLocationChangeEvent@@@@@Z
// Adapted bodies: SkyrimVM::SendAndRelayEvent, inline in SkyrimVM_9db370.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp, MIT.
#include "SkyrimVM_9db370.h"

#include "../bscore/AutoMemContext.h"

namespace
{
    // The arguments of the script event: the old and the new location.
    class ActorLocationChangeArguments : public BSScript::IFunctionArguments
    {
    public:
        ActorLocationChangeArguments(BGSLocation* a_oldLoc, BGSLocation* a_newLoc, BSScript::IVirtualMachine* a_vm) :
            oldLocation(a_oldLoc), newLocation(a_newLoc), vm(a_vm)
        {}

        bool operator()(BSScript::ArgumentList& a_output) const override;

    private:
        BGSLocation*               oldLocation;  // 08
        BGSLocation*               newLocation;  // 10
        BSScript::IVirtualMachine* vm;           // 18
    };
}

// Tells an actor's scripts that the actor moved to another location.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESActorLocationChangeEvent* a_event, BSTEventSource<TESActorLocationChangeEvent>*)
{
    static ScriptEventName eventName(g_eventName1991f40);
    AutoMemContext         context(kScriptContext);

    BSScript::IObjectHandlePolicy* const policy = impl->GetObjectHandlePolicy1();
    TESObjectREFR* const                 actor = a_event->actor;
    const BSScript::VMTypeID             typeID = static_cast<BSScript::VMTypeID>(actor->formType);
    const BSScript::VMHandle             handle = policy->GetHandleForObject(typeID, actor);
    ActorLocationChangeArguments         arguments(a_event->oldLoc, a_event->newLoc, impl);
    SendAndRelayEvent(handle, eventName, &arguments, nullptr);
    return BSEventNotifyControl::kContinue;
}
