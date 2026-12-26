// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; momusdigital/f4_decomp@ac7151ed and f3_decomp, cited below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (named by the origin check; not opened for this change; CC0-1.0)
// Adapted bodies: none known. The origin check reports TestBit as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 (CC0-1.0)
// papyrus::Faction::SendAssaultAlarm, Actor::SendAssaultAlarm: CRASHLOGGER_PDB(59818@2026.10.24); the merged units skyrim_shared/actors/Actor_682e70.h and Actor_a01e10.h use the same names
// IVirtualMachine, IVirtualMachine::TraceStack, Severity, Severity::kWarning, Actor::boolBits, Actor::BOOL_BITS::kGuard, Actor::currentProcess, AIProcess, TESFaction, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); boolBits and currentProcess are at 0xE0 and 0xF0 there (before the 1.6.629 layout change), at 0xE8 and 0xF8 in the compared code; TraceStack is slot 02
// Actor, Actor::IsGuard, ActorHandle, PlayerCharacter, TESForm, TESForm::formType, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// VM: GUESS(low) STANDIN; the script machine, under the short name other papyrus units here use
// g_processLists219e570, g_player3230778: GUESS(low); the names the merged units skyrim_shared/actors/Actor_6a50d0.h and Actor_a01e10.h use
// ProcessLists::Function77fc80, AIProcess::Function6f5520, kText19a40d0, a_stackID, a_severity, IVirtualMachine::Slot01, Actor::unk30, Actor::unkEC, TESForm::unk08, ActorRefPtr, a_vm, a_stackId, a_self, a_handle, a_faction, a_arg3, a_arg4, a_actor, a_player, a_arg, a_victim, a_flag, a_str, Actor::kGuardBit, TESForm::unk1B, a_flags, a_bit: GUESS(low); IsGuard reads the kGuard bit through the bit-index helper of docs/matching-cookbook.md rule 16; the merged unit Actor_a01e10.h names the call at 0x6f5520 Function6f4520, after its .text section offset
// TestBit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling has this name, as the origin check reports; its file was not opened
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESFaction;
class PlayerCharacter;

enum class Severity : std::uint32_t
{
    kWarning = 1
};

class VM
{
public:
    virtual ~VM();                                                                          // 00
    virtual void Slot01();                                                                  // 01
    virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity);  // 02
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[5];     // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor;
using ActorHandle = BSPointerHandle<Actor>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

// A flag-word bit test by bit index, taking the word by value.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

class AIProcess
{
public:
    void Function6f5520(Actor* a_actor, PlayerCharacter* a_player, std::uint32_t a_arg);  // compared callee: 0x6f5520
};

class Actor : public TESObjectREFR
{
public:
    enum class BOOL_BITS : std::uint32_t
    {
        kGuard = 1 << 30
    };

    void SendAssaultAlarm(PlayerCharacter* a_victim, bool a_flag);  // compared callee: 0x682e70

    // The bit number of BOOL_BITS::kGuard.
    static constexpr std::uint32_t kGuardBit = 30;

    // Whether the actor is a guard.
    bool IsGuard() const { return TestBit(boolBits, kGuardBit); }

    std::uint8_t  unk30[0xB8];     // 30
    std::uint32_t boolBits;        // E8
    std::uint8_t  unkEC[0xC];      // EC
    AIProcess*    currentProcess;  // F8
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class ProcessLists
{
public:
    ActorHandle& Function77fc80(ActorHandle& a_handle, TESFaction* a_faction, bool a_arg3, bool a_arg4);  // compared callee: 0x77fc80
};

extern ProcessLists*    g_processLists219e570;
extern PlayerCharacter* g_player3230778;
extern const char       kText19a40d0[];

namespace papyrus
{
    class Faction
    {
    public:
        static void SendAssaultAlarm(VM* a_vm, std::uint32_t a_stackId, TESFaction* a_self);
    };
}
