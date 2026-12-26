// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor_198680::UpdateProcessLevel, GarbageCollector_198680::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm_198680::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the form type byte at 0x1A
// QueuedActor_198680, TESForm_198680, TESObjectREFR_198680, Actor_198680, GarbageCollector_198680, ObjectRefHandle_198680: GUESS(low) STANDIN; partial views named after the classes the CrashLogger names and the image RTTI suggest, with the unit suffix
// QueuedActor_198680::Function198680, QueuedActor_198680::Function98, QueuedActor_198680::Slot01 to QueuedActor_198680::Slot12, QueuedActor_198680::unk08, QueuedActor_198680::refHandle, TESForm_198680::unk08, TESForm_198680::unk1B, TESObjectREFR_198680::AsActor, kActorFormType, RefPtr17ed00_198680, g_garbageCollector_219e5d0, a_updated, a_arg2, a_arg3, a_ref, a_arg: GUESS(low)
// BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor_198680;

constexpr std::uint8_t kActorFormType = 0x3E;

class TESForm_198680
{
public:
    virtual ~TESForm_198680();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm_198680, formType) == 0x1A, "TESForm_198680::formType offset");
static_assert(sizeof(TESForm_198680) == 0x20, "TESForm_198680 size");

class TESObjectREFR_198680 : public TESForm_198680, public BSHandleRefObject
{
public:
    // This reference as an actor, or nothing when it is not one.
    Actor_198680* AsActor();
};

class Actor_198680 : public TESObjectREFR_198680
{
public:
    std::uint64_t UpdateProcessLevel(bool* a_updated, bool a_arg2, bool a_arg3);
};

inline Actor_198680* TESObjectREFR_198680::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor_198680*>(this) : nullptr;
}

using ObjectRefHandle_198680 = BSPointerHandle<TESObjectREFR_198680>;
using RefPtr17ed00_198680 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_198680>>;

class GarbageCollector_198680
{
public:
    void Add(TESObjectREFR_198680* a_ref, bool a_arg);
};

extern GarbageCollector_198680* g_garbageCollector_219e5d0;

class QueuedActor_198680
{
public:
    virtual ~QueuedActor_198680();  // 00
    virtual void Slot01();          // 01
    virtual void Slot02();          // 02
    virtual void Slot03();          // 03
    virtual void Slot04();          // 04
    virtual void Slot05();          // 05
    virtual void Slot06();          // 06
    virtual void Slot07();          // 07
    virtual void Slot08();          // 08
    virtual void Slot09();          // 09
    virtual void Slot0A();          // 0A
    virtual void Slot0B();          // 0B
    virtual void Slot0C();          // 0C
    virtual void Slot0D();          // 0D
    virtual void Slot0E();          // 0E
    virtual void Slot0F();          // 0F
    virtual void Slot10();          // 10
    virtual void Slot11();          // 11
    virtual void Slot12();          // 12
    virtual void Function98();      // 13

    void Function198680();  // compared: 0x198680

    std::uint8_t           unk08[0x2B8];  // 008
    ObjectRefHandle_198680 refHandle;     // 2C0
};
static_assert(offsetof(QueuedActor_198680, refHandle) == 0x2C0, "QueuedActor_198680::refHandle offset");
