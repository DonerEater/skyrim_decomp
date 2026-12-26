// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorProcess, ActorProcess::middleLow, ActorProcess::middleHigh, ActorProcess::high, ActorProcess::currentPackage, ActorProcess::target, MiddleHighProcessData, MiddleHighProcessData::runOncePackage, ActorPackage, ActorPackage::packageLock, ActorPackage::package, ActorPackage::data, ActorPackage::target: CRASHLOGGER_PDB(59818@2026.10.24); the layout follows reconstruction/generated/crashlogger_pdb/types/AIProcess.h, MiddleHighProcessData.h and ActorPackage.h
// TESForm, TESObjectREFR, TESPackage, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here are declared
// ActorProcess::Function720580: GUESS(low); the name the merged header skyrim/ai/ActorProcess.h gives it
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e70000_0_f4.cpp:231 (the declaration of ActorProcess::SetTarget_MiddleHigh and its callees)
// Adapted bodies: ActorProcess::GetRunningPackage and ActorPackage::SetTarget follow momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// ActorProcess::SetTarget_MiddleHigh, ActorProcess::GetRunningPackage, ActorPackage::SetTarget, TESPackage::GetShouldReserveTarget, TESObjectREFR::SetFirstFreeMarkerReserved, MiddleHighProcessData::reservedMarkerIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named only
// ObjectRefHandleValue, ObjectRefHandleValue::handle: STANDIN GUESS(low); BSPointerHandle passed by value, with the copy constructor that the shared declaration lacks
// ActorProcess::GetRunOncePackage, MiddleHighProcessData::unk88, a_actor, a_target, a_reserve: GUESS(low)
// ActorProcess::Function71a600, ActorProcess::unk048, ActorPackage::unk1C, MiddleHighProcessData::unk00, TESForm::unk08, a_middleHigh: GUESS(low)
// g_invalidHandle219e55c: STANDIN GUESS(low); the merged unit bsscript/GlobalRefs3d8900_3d8900.h uses the same name
// RefPtr17ebe0: STANDIN GUESS(low); a local name for the shared smart pointer over the lookup copy at 0x17ebe0
// HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class Actor;

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    // Keeps the first free marker of a piece of furniture for an actor; the index of the marker, or -1.
    std::int32_t SetFirstFreeMarkerReserved(Actor* a_actor, bool a_reserve);  // callee at 0x2ff940
};

class TESPackage
{
public:
    bool GetShouldReserveTarget() const;  // callee at 0x49d1c0
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern const ObjectRefHandle g_invalidHandle219e55c;

// A handle that is passed by value. The engine's handle has a copy constructor of its own; the shared declaration has none.
struct ObjectRefHandleValue
{
    ObjectRefHandleValue(const ObjectRefHandle& a_handle) : handle(a_handle.handle) {}

    std::uint32_t handle;  // 00
};

struct ActorPackage
{
    void SetTarget(ObjectRefHandleValue a_target) { target.handle = a_target.handle; }

    std::uint64_t   packageLock;  // 00
    TESPackage*     package;      // 08
    void*           data;         // 10
    ObjectRefHandle target;       // 18
    std::uint8_t    unk1C[0x14];  // 1C
};
static_assert(offsetof(ActorPackage, target) == 0x18, "ActorPackage::target offset");
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

struct MiddleHighProcessData
{
    std::uint8_t unk00[0x58];     // 00
    ActorPackage runOncePackage;  // 58
    std::uint8_t unk88[0x25C];    // 88
    std::int32_t reservedMarkerIndex;  // 2E4
};
static_assert(offsetof(MiddleHighProcessData, reservedMarkerIndex) == 0x2E4, "MiddleHighProcessData::reservedMarkerIndex offset");
static_assert(offsetof(MiddleHighProcessData, runOncePackage) == 0x58, "MiddleHighProcessData::runOncePackage offset");

class ActorProcess
{
public:
    void Function720580();
    void Function71a600(MiddleHighProcessData* a_middleHigh);  // compared callee: 0x71a600

    // Gives the actor another target and moves its marker reservation from the old target to the new one.
    void SetTarget_MiddleHigh(Actor* a_actor, const ObjectRefHandle& a_target);  // compared: 0x720440

    TESPackage* GetRunOncePackage() const { return middleHigh ? middleHigh->runOncePackage.package : nullptr; }

    // The package in use: the one that runs once, when there is one, before the current one.
    ActorPackage& GetRunningPackage()
    {
        return GetRunOncePackage() ? middleHigh->runOncePackage : currentPackage;
    }

    void*                  middleLow;       // 000
    MiddleHighProcessData* middleHigh;      // 008
    void*                  high;            // 010
    ActorPackage           currentPackage;  // 018
    std::uint8_t           unk048[0xCC];    // 048
    ObjectRefHandle        target;          // 114
};
static_assert(offsetof(ActorProcess, currentPackage) == 0x18, "ActorProcess::currentPackage offset");
static_assert(offsetof(ActorProcess, target) == 0x114, "ActorProcess::target offset");
