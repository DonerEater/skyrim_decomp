// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSEventNotifyControl.h, BSReadWriteLock.h and BSTEventSink.h, community declarations; through BSFixedString.h, community declarations and Address Library names; through SkyrimVM_9db370.h, community declarations, CrashLogger PDB names and symbol-file names; through TESObjectREFR_36a570.h, community declarations, CrashLogger PDB names and a sibling body; through BSTSingletonSDM.h, the executable's run-time type information and a sibling body)
// Code origin: original reconstruction from the pinned image listing, except the inline helper named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9db950 SkyrimVM::ProcessEvent
// CI hash: 0x9db950 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESCombatEvent@@PEAV?$BSTEventSource@UTESCombatEvent@@@@@Z
// Adapted bodies: SkyrimVM::SendAndRelayEvent, inline in SkyrimVM_9db370.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp, MIT.
#include "SkyrimVM_9db950.h"

#include "../bscore/AutoMemContext.h"

namespace
{
    // The arguments of the script event: the actor fought and the new combat state.
    class OnCombatStateChangedArguments : public BSScript::IFunctionArguments
    {
    public:
        OnCombatStateChangedArguments(TESObjectREFR* a_target, std::uint32_t a_state, BSScript::IVirtualMachine* a_vm) :
            target(a_target), state(a_state), vm(a_vm)
        {}

        bool operator()(BSScript::ArgumentList& a_output) const override;

    private:
        TESObjectREFR*             target;  // 08
        std::uint32_t              state;   // 10
        BSScript::IVirtualMachine* vm;      // 18
    };
}

// Tells an actor's scripts that its combat state changed; the target counts only when it is an actor.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESCombatEvent* a_event, BSTEventSource<TESCombatEvent>*)
{
    static ScriptEventName eventName(g_eventName1991f80);
    AutoMemContext         context(kScriptContext);

    BSScript::IObjectHandlePolicy* const policy = impl->GetObjectHandlePolicy1();
    TESObjectREFR* const                 actor = a_event->actor;
    const BSScript::VMTypeID             typeID = static_cast<BSScript::VMTypeID>(actor->formType);
    const BSScript::VMHandle             handle = policy->GetHandleForObject(typeID, actor);
    TESObjectREFR* const targetActor = a_event->targetActor;
    TESObjectREFR*       target = nullptr;
    if (targetActor) {
        target = targetActor->formType == FormType::ActorCharacter ? targetActor : nullptr;
    }
    OnCombatStateChangedArguments arguments(target, a_event->newState, impl);
    SendAndRelayEvent(handle, eventName, &arguments, nullptr);
    return BSEventNotifyControl::kContinue;
}
