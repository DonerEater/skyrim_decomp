// Source exposure: mixed (community declarations and the pinned image listing; CrashLogger PDB names through the included headers; names from the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, BGSPerk, Actor::AddPerk: declared and labelled in the included header
// BSScript, IVirtualMachine: EXE_RTTI
// IVirtualMachine::TraceStack: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function9ff750, IVirtualMachine::Slot01, kInvalidPerk1994fe8: GUESS(low); the function is registered as the script function Actor.AddPerk
#pragma once

#include "../../bsscript/GameFunctions_360010.h"

#include <cstdint>

namespace BSScript
{
    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void Slot01();
        virtual bool TraceStack(const char* a_text, std::uint32_t a_stackId, std::uint32_t a_severity);  // 02
    };
}

extern const char kInvalidPerk1994fe8[];  // rva: 0x1994fe8

void Function9ff750(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_actor, BGSPerk* a_perk);  // compared: 0x9ff750
