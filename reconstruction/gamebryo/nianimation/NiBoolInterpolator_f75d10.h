// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI; the public Fallout: New Vegas, Fallout 3 and Fallout 4 siblings, named by the origin check only).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBoolInterpolator, NiBoolInterpolator::Collapse, NiBoolData, NiKeyBasedInterpolator, NiInterpolator, NiObject, NiRefObject: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// NiBoolKey, NiPointer, NiBoolData::numKeys, keys, type, keySize, NiBoolInterpolator::boolValue, boolData, g_invalidBool, DeleteThis, refCount, fields: GUESS(low)
// NiBoolInterpolator::Update6: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectNET: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only named, never defined here
// a_time, a_interpTarget, a_value, lastIdx: GUESS(low)
// lastTime: GUESS(low); named after the member of the merged NiInterpolator.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/boltshader.cpp:27 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/distantlodshader_decls.h:21 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140130000_8_o2.cpp:120 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_0_f4.cpp:446 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_1_f4.cpp:83 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiObjectNET;

extern const std::uint8_t g_invalidBool;

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // Atomic reference count increment.
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    void DecRefCount()
    {
        std::uint32_t count = static_cast<std::uint32_t>(
            // Atomic reference count decrement.
            _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
        if (count == 0)
        {
            DeleteThis();
        }
    }

    // volatile: reference count updated atomically by interlocked operations.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (ptr)
        {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs)
        {
            if (a_rhs)
            {
                a_rhs->IncRefCount();
            }
            T* oldPtr = ptr;
            ptr = a_rhs;
            if (oldPtr)
            {
                oldPtr->DecRefCount();
            }
        }
        return *this;
    }

    operator T*() const
    {
        return ptr;
    }

    T* operator->() const
    {
        return ptr;
    }

    T* ptr;  // 00
};
static_assert(sizeof(NiPointer<NiRefObject>) == 0x08, "NiPointer size");

class NiObject : public NiRefObject
{
};

struct NiBoolKey
{
    NiBoolKey* GetKeyAt(std::uint32_t a_index, std::uint8_t a_keySize)
    {
        return reinterpret_cast<NiBoolKey*>(
            reinterpret_cast<std::uint8_t*>(this) + static_cast<std::uint32_t>(a_keySize) * a_index);
    }

    float        time;   // 00
    std::uint8_t value;  // 04
};
static_assert(offsetof(NiBoolKey, value) == 0x04, "NiBoolKey::value offset");

class NiBoolData : public NiObject
{
public:
    std::uint32_t numKeys;  // 10
    std::uint32_t unk14;    // 14
    NiBoolKey*    keys;     // 18
    std::uint32_t type;     // 20
    std::uint8_t  keySize;  // 24
};
static_assert(offsetof(NiBoolData, numKeys) == 0x10, "numKeys offset");
static_assert(offsetof(NiBoolData, keys) == 0x18, "keys offset");
static_assert(offsetof(NiBoolData, type) == 0x20, "type offset");
static_assert(offsetof(NiBoolData, keySize) == 0x24, "keySize offset");

class NiInterpolator : public NiObject
{
public:
    float lastTime;  // 10
};
static_assert(sizeof(NiInterpolator) == 0x18, "NiInterpolator size");

class NiKeyBasedInterpolator : public NiInterpolator
{
};
static_assert(sizeof(NiKeyBasedInterpolator) == 0x18, "NiKeyBasedInterpolator size");

class NiBoolInterpolator : public NiKeyBasedInterpolator
{
public:
    void Collapse();  // compared: 0xf75d10

    // Writes the value at a time. Returns false when there is none.
    bool Update6(float a_time, NiObjectNET* a_interpTarget, bool& a_value);  // compared: 0xf75b20

    std::uint8_t          boolValue;  // 18
    NiPointer<NiBoolData> boolData;   // 20
    std::uint32_t         lastIdx;    // 28
};
static_assert(sizeof(NiBoolInterpolator) == 0x30, "NiBoolInterpolator size");
static_assert(offsetof(NiBoolInterpolator, boolValue) == 0x18, "boolValue offset");
static_assert(offsetof(NiBoolInterpolator, boolData) == 0x20, "boolData offset");
