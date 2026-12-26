// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; both bodies follow the merged ImeListenerCall (thirdparty/scaleform/ImeListenerCall_dd1d80.cpp). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImeStatusWindowCall, ImeStatusWindowCall::Tell, ImeStatusWindowCall::Broadcast, a_environment, a_broadcaster, imeValue, systemValue, systemName, system, ime, Size, EventName: GUESS(low) STANDIN
// kImeEvent1a389b8, kImeEvent1a389a0: GUESS(low) STANDIN; names that script code uses, read-only text
// Adapted bodies: ImeStatusWindowCall::Tell and ImeStatusWindowCall::Broadcast from ImeListenerCall::Tell and ImeListenerCall::Broadcast (thirdparty/scaleform/ImeListenerCall_dd1d80.cpp, MIT)
#pragma once

#include <cstddef>

#include "ImeListenerCall_dd1d80.h"

extern const char kImeEvent1a389b8[22];
extern const char kImeEvent1a389a0[21];

// Tells the script objects that listen to System.IME about an input method event that has no arguments.
template <std::size_t Size, const char (&EventName)[Size]>
class ImeStatusWindowCall
{
public:
    static void Tell(GASEnvironment* a_environment);

private:
    static void Broadcast(GASEnvironment* a_environment, GASObjectInterface* a_broadcaster);
};
