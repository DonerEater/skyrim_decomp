// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; FNV and F3 sibling sources cited only as resemblances found after drafting, not opened; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none known. The origin check reports NiRefObject::IncRefCount as similar to momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 and NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them. BSSpinLock::Unlock, inlined by the guard's destructor, comes unchanged from the shared header bscore/BSSpinLock.h, which labels its community origin.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 (NiRefObject::IncRefCount resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (NiPointer::~NiPointer resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (NiPointer::~NiPointer resembles it, found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:56 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterSystem::RemoveWater, QueueNiRefObjectForDeferredRelease: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWaterSystem::waterObjects, TESWaterSystem::waterReflections, TESWaterSystem::waterDisplacement, TESWaterSystem::waterNormals, TESWaterSystem::waterRoot, TESWaterSystem::enabled, TESWaterSystem::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWaterObject::plane, TESWaterObject::shape, TESWaterObject::waterRippleObject, TESWaterObject::waterType, TESWaterObject::reflections, TESWaterObject::displacement, TESWaterObject::normals, TESWaterObject::multiBounds: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWaterDisplacement::waterType, TESWaterDisplacement::waterHeight, TESWaterDisplacement::displacementGeometry, NiAVObject::flags, NiAVObject::kHidden: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, NiPointer, NiAVObject, NiNode, BSTriShape, BSTArray, BSSpinLockGuard, TESWaterObject, TESWaterDisplacement, TESWaterReflections, TESWaterNormals, TESWaterForm, NiPlane: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the function touches
// NiNode::DetachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the overload that takes only the child
// TESWaterObject::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::RemoveEntries, TESWaterObject::kNoDisplacement, TESWaterObject::kNoReflections, g_waterReady20b3730: GUESS(low)
// NiPointer::get, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::operator==, BSTArray::operator[], NiNode::Slot02 to NiNode::Slot37, NiRefObject::refCount, remaining, lockToTake, release, geometry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../../../reconstruction/bscore/BSSpinLock.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // atomic: other threads hold references too
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // atomic: the count after this release, kept in a named local
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long refCount;       // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "reference-counted base is 16 bytes");

template <class T>
class NiPointer
{
public:
    NiPointer(T* object = nullptr) :
        _ptr(object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* object)
    {
        if (_ptr != object) {
            if (object) {
                object->IncRefCount();
            }
            T* old = _ptr;
            _ptr = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    bool operator==(const NiPointer& other) const { return _ptr == other._ptr; }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

template <class T>
class BSTArray
{
public:
    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t index) { return _data[index]; }

    void RemoveEntries(std::uint32_t index, std::uint32_t count);

    T* _data;               // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;    // 0C
    std::uint32_t _size;    // 10
    std::uint32_t unk14;    // 14
};

class NiAVObject : public NiRefObject
{
public:
    enum : std::uint32_t
    {
        kHidden = 1 << 0
    };

    std::uint8_t unk10[0xE4];  // 10
    // F4
    std::uint32_t flags;
};
static_assert(offsetof(NiAVObject, flags) == 0xF4, "the object flags sit at 0xF4");

class NiNode : public NiAVObject
{
public:
    virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05();
    virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D();
    virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D();
    virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21();
    virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25();
    virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29();
    virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D();
    virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30(); virtual void Slot31();
    virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35();
    virtual void Slot36(); virtual void Slot37();
    virtual void DetachChild(NiAVObject* child);  // 38
};

class BSTriShape : public NiAVObject
{
};

class TESWaterForm;

struct NiPlane
{
    float normal[3];  // 00
    float constant;   // 0C
};

class TESWaterDisplacement : public NiRefObject
{
public:
    TESWaterForm* waterType;                     // 10
    float waterHeight;                           // 18
    std::uint32_t unk1C;                         // 1C
    std::uint64_t unk20;                         // 20
    NiPointer<NiAVObject> displacementGeometry;  // 28
};
static_assert(offsetof(TESWaterDisplacement, displacementGeometry) == 0x28, "displacement geometry offset");

class TESWaterReflections : public NiRefObject
{
};

class TESWaterNormals : public NiRefObject
{
};

class BSMultiBoundAABB;

class TESWaterObject : public NiRefObject
{
public:
    enum : std::uint8_t
    {
        kNoReflections = 1 << 1,
        kNoDisplacement = 1 << 2
    };

    NiPlane plane;                                    // 10
    NiPointer<BSTriShape> shape;                      // 20
    NiPointer<NiAVObject> waterRippleObject;          // 28
    TESWaterForm* waterType;                          // 30
    std::uint64_t unk38;                              // 38
    NiPointer<TESWaterReflections> reflections;       // 40
    NiPointer<TESWaterDisplacement> displacement;     // 48
    NiPointer<TESWaterNormals> normals;               // 50
    BSTArray<NiPointer<BSMultiBoundAABB>> multiBounds;  // 58
    std::uint8_t flags;                               // 70
};
static_assert(offsetof(TESWaterObject, flags) == 0x70, "water object flags offset");

// Holds a spin lock from construction to destruction.
class BSSpinLockGuard
{
public:
    // noexcept: as the compared constructor declares it in bscore/BSSpinLockGuard_199fa0.h; taking the lock only spins and sleeps
    explicit BSSpinLockGuard(BSSpinLock& lockToTake) noexcept;  // callee at 0x199fa0, not compared here

    ~BSSpinLockGuard()
    {
        if (_lock) {
            _lock->Unlock();
        }
    }

    BSSpinLock* _lock;  // 00
};
static_assert(sizeof(BSSpinLockGuard) == 0x8, "guard holds one pointer");

void QueueNiRefObjectForDeferredRelease(const NiPointer<NiRefObject>& release);

extern bool g_waterReady20b3730;

class TESWaterSystem
{
public:
    bool RemoveWater(NiAVObject* waterShape);  // compared: 0x52c080

    std::uint8_t unk00[0x20];                              // 00
    BSTArray<NiPointer<TESWaterObject>> waterObjects;      // 20
    BSTArray<NiPointer<TESWaterReflections>> waterReflections;  // 38
    BSTArray<NiPointer<TESWaterDisplacement>> waterDisplacement;  // 50
    BSTArray<NiPointer<TESWaterNormals>> waterNormals;     // 68
    std::uint8_t unk80[0x10];                              // 80
    NiPointer<NiNode> waterRoot;                           // 90
    std::uint8_t unk98[0x18];                              // 98
    bool enabled;                                          // B0
    std::uint8_t unkB1[0x6F];                              // B1
    BSSpinLock lock;                                       // 120
    std::uint64_t unk128;                                  // 128
};
static_assert(offsetof(TESWaterSystem, waterRoot) == 0x90, "water root offset");
static_assert(offsetof(TESWaterSystem, enabled) == 0xB0, "enabled flag offset");
static_assert(offsetof(TESWaterSystem, lock) == 0x120, "lock offset");
static_assert(sizeof(TESWaterSystem) == 0x130, "water system size");
