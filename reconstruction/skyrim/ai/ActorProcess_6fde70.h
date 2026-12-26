// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling names through the included skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ActorProcess_6fde70, MiddleHighProcessData_6fde70, ActorPackage_6fde70, TESPackage_6fde70, RefFormPart_6fde70, RefView_6fde70, Actor_6fde70: GUESS(low) STANDIN; partial views
// MiddleHigh_8, High_10, CurrentPackage_18, runOncePackage, package, target, CanAttackActor: CRASHLOGGER_PDB(59818@2026.10.24)
// AttackIfAllowed, Assault_6f5520, unk00, unk08, unk10, unk1B, unk1C, unkD8, formType, a_actor, a_target, a_other, a_checkPackages, a_flag, i, packages, handle, targetActor: GUESS(low)
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: declared and labelled in the included skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The form part of a reference; only its type byte is read.
class RefFormPart_6fde70
{
public:
    virtual ~RefFormPart_6fde70();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(sizeof(RefFormPart_6fde70) == 0x20, "RefFormPart_6fde70 size");

// A reference: its form part, then the counted part that handles refer to.
class RefView_6fde70 : public RefFormPart_6fde70, public BSHandleRefObject
{
};

// An actor.
class Actor_6fde70 : public RefView_6fde70
{
public:
    bool CanAttackActor(Actor_6fde70* a_target);  // callee at 0x68c060
};

// A package; only its procedure type is read.
class TESPackage_6fde70
{
public:
    std::uint8_t  unk00[0xD8];  // 00
    std::uint32_t unkD8;        // D8
};

// A package an actor runs, with the reference it is about.
struct ActorPackage_6fde70
{
    std::uint64_t                   unk00;        // 00
    TESPackage_6fde70*              package;      // 08
    void*                           unk10;        // 10
    BSPointerHandle<RefView_6fde70> target;       // 18
    std::uint8_t                    unk1C[0x14];  // 1C
};
static_assert(sizeof(ActorPackage_6fde70) == 0x30, "ActorPackage_6fde70 size");

// The middle-high process data; only the run-once package is used.
struct MiddleHighProcessData_6fde70
{
    std::uint8_t        unk00[0x58];     // 00
    ActorPackage_6fde70 runOncePackage;  // 58
};

class ActorProcess_6fde70
{
public:
    void AttackIfAllowed(Actor_6fde70* a_actor, RefView_6fde70* a_target, Actor_6fde70* a_other, bool a_checkPackages);  // compared: 0x6fde70

    // guess: starts an assault of a_target by a_actor.
    void Assault_6f5520(Actor_6fde70* a_actor, Actor_6fde70* a_target, bool a_flag);  // callee at 0x6f5520

    void*                         unk00;              // 00
    MiddleHighProcessData_6fde70* MiddleHigh_8;       // 08
    void*                         High_10;            // 10
    ActorPackage_6fde70           CurrentPackage_18;  // 18
};
static_assert(offsetof(ActorProcess_6fde70, CurrentPackage_18) == 0x18, "ActorProcess_6fde70::CurrentPackage_18 offset");
