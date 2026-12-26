// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; both bodies follow the merged ImeListenerCall (thirdparty/scaleform/ImeListenerCall_dd1d80.cpp). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdd1bf0 ImeStatusWindowCall::Tell
// CI hash: 0xdd1bf0 ?Tell@?$ImeStatusWindowCall@$0BG@$1?kImeEvent1a389b8@@3QBDB@@SAXPEAVGASEnvironment@@@Z
// 0xdd1fc0 ImeStatusWindowCall::Tell
// CI hash: 0xdd1fc0 ?Tell@?$ImeStatusWindowCall@$0BF@$1?kImeEvent1a389a0@@3QBDB@@SAXPEAVGASEnvironment@@@Z
// Adapted bodies: ImeStatusWindowCall::Tell and ImeStatusWindowCall::Broadcast from ImeListenerCall::Tell and ImeListenerCall::Broadcast (thirdparty/scaleform/ImeListenerCall_dd1d80.cpp, MIT)
#include "ImeStatusWindowCall_dd1bf0.h"

// Calls the event function without arguments on the listeners of one object, if there is one.
template <std::size_t Size, const char (&EventName)[Size]>
inline void ImeStatusWindowCall<Size, EventName>::Broadcast(GASEnvironment* a_environment, GASObjectInterface* a_broadcaster)
{
    if (!a_broadcaster) {
        return;
    }
    GASAsBroadcaster::BroadcastMessage(a_environment, a_broadcaster, a_environment->stringContext.globalContext->stringManager->Intern(EventName), 0,
        a_environment->valueStack.TopIndex());
}

// Finds System.IME through the global object and calls the event function on its listeners.
template <std::size_t Size, const char (&EventName)[Size]>
void ImeStatusWindowCall<Size, EventName>::Tell(GASEnvironment* a_environment)
{
    GASValue imeValue;
    GASValue systemValue;
    const GASString systemName = a_environment->stringContext.globalContext->stringManager->Intern(kSystemName1a291f4);
    if (!a_environment->stringContext.globalContext->globalObject->ReadMember0B(&a_environment->stringContext, systemName, &systemValue)) {
        return;
    }
    GASObject* const system = systemValue.ObjectFromd0e3b0(a_environment);
    if (!system->ReadMember0B(&a_environment->stringContext, a_environment->stringContext.globalContext->builtins[GASGlobalContext::kImeName], &imeValue)) {
        return;
    }
    GASObject* const ime = imeValue.ObjectFromd0e3b0(a_environment);
    if (ime) {
        Broadcast(a_environment, ime);
    }
}

template class ImeStatusWindowCall<22, kImeEvent1a389b8>;
template class ImeStatusWindowCall<21, kImeEvent1a389a0>;
