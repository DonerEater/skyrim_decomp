// Source exposure: mixed (community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSEventNotifyControl.h, BSReadWriteLock.h and BSTEventSink.h, community declarations; through BSFixedString.h, community declarations and Address Library names; through SkyrimVM_9db370.h, community declarations, CrashLogger PDB names and symbol-file names; through TESObjectREFR_36a570.h, community declarations, CrashLogger PDB names and a sibling body; through BSTSingletonSDM.h, the executable's run-time type information and a sibling body)
// Code origin: original reconstruction from the pinned image listing, except the inline helper named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9db6c0 SkyrimVM::ProcessEvent
// CI hash: 0x9db6c0 ?ProcessEvent@SkyrimVM@@UEAA?AW4BSEventNotifyControl@@PEBUTESCellAttachDetachEvent@@PEAV?$BSTEventSource@UTESCellAttachDetachEvent@@@@@Z
// Adapted bodies: SkyrimVM::SendAndRelayEvent, inline in SkyrimVM_9db370.h, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp, MIT.
#include "SkyrimVM_9db6c0.h"

#include "../bscore/AutoMemContext.h"

// Tells a reference's scripts that its cell was attached or detached.
BSEventNotifyControl SkyrimVM::ProcessEvent(const TESCellAttachDetachEvent* a_event, BSTEventSource<TESCellAttachDetachEvent>*)
{
    static ScriptEventName attachEvent(g_eventName1991f60);
    static ScriptEventName detachEvent(g_eventName1991f70);
    AutoMemContext         context(kScriptContext);

    if (TESObjectREFR* const reference = a_event->reference) {
        const BSScript::VMTypeID typeID = static_cast<BSScript::VMTypeID>(reference->formType);
        const BSScript::VMHandle handle = handlePolicy.GetHandleForObject(typeID, reference);
        const BSFixedString&     eventName = a_event->attached ? attachEvent : detachEvent;
        {
            BSScript::ZeroFunctionArguments arguments;
            SendAndRelayEvent(handle, eventName, &arguments, nullptr);
        }
        if (!a_event->attached) {
            handlePolicy.Function9ba4a0();
        }
    }
    return BSEventNotifyControl::kContinue;
}
