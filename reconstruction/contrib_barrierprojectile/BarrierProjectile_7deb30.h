// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESForm.h for TESForm.
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BarrierProjectile: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRefObject, DeleteThis, refCount, BSHandleRefObject, BSAnimationGraphEvent, BSTEventSink, ProcessEvent, IAnimationGraphManagerHolder, Unk01, TESObjectREFR, unk40, Projectile, unkA0, BSTArrayAllocator, BSTArraySize, data, capacity, size, unk04, CollisionDataArray, collisionData, width, unk1E4, BarrierProjectile, g_barrierWidthScale: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    volatile std::uint32_t refCount;  // volatile: reference count shared across threads
};

class BSHandleRefObject : public NiRefObject
{
public:
    ~BSHandleRefObject() override;
};

struct BSAnimationGraphEvent;

template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual void ProcessEvent();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
    virtual void Unk01();
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    ~TESObjectREFR() override;

    std::uint8_t unk40[0x60];
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Projectile : public TESObjectREFR
{
public:
    Projectile(void* a_arg);
    ~Projectile() override;

    std::uint8_t unkA0[0x140];
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class BSTArrayAllocator
{
public:
    BSTArrayAllocator();
    ~BSTArrayAllocator();

    void* data;
    std::uint64_t capacity;
};
static_assert(sizeof(BSTArrayAllocator) == 0x10, "BSTArrayAllocator size");

class BSTArraySize
{
public:
    BSTArraySize();

    std::uint32_t size;
    std::uint32_t unk04;
};
static_assert(sizeof(BSTArraySize) == 0x8, "BSTArraySize size");

class CollisionDataArray : public BSTArrayAllocator, public BSTArraySize
{
public:
    CollisionDataArray() {}
};
static_assert(sizeof(CollisionDataArray) == 0x18, "CollisionDataArray size");

extern float g_barrierWidthScale;

class BarrierProjectile : public Projectile
{
public:
    BarrierProjectile(void* a_arg, std::int32_t a_width);
    ~BarrierProjectile() override;

    float width;
    std::uint8_t unk1E4[0x4];
    CollisionDataArray collisionData;
};
static_assert(sizeof(BarrierProjectile) == 0x200, "BarrierProjectile size");
static_assert(offsetof(BarrierProjectile, width) == 0x1E0, "BarrierProjectile::width offset");
static_assert(offsetof(BarrierProjectile, collisionData) == 0x1E8, "BarrierProjectile::collisionData offset");
