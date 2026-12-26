// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiPointer, ScriptEventSourceHolder::SendLockChanged, a_ref: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ScriptEventSourceHolder, GetScriptEventSourceHolder: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptEventSourceHolder::Function6c2af0, a_baseObject, a_uniqueID, a_originalRefr, a_equipped, a_actor: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;
template <class T>
class NiPointer;

// Hands what happens in the game to the scripts.
class ScriptEventSourceHolder
{
public:
    void SendLockChanged(const NiPointer<TESObjectREFR>& a_ref);  // callee at 0x2fbd10
    // guess: tells the scripts that an actor put an item on or took it off
    void Function6c2af0(const NiPointer<TESObjectREFR>* a_actor, std::uint32_t a_baseObject, std::uint16_t a_uniqueID, std::uint32_t a_originalRefr, bool a_equipped);  // callee at 0x6c2af0
};

ScriptEventSourceHolder* GetScriptEventSourceHolder();  // callee at 0x1da8f0
