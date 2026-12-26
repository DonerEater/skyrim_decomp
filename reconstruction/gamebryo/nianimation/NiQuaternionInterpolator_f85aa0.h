// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing and CrashLogger PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiQuaternionInterpolator, NiQuaternionInterpolator::Collapse, NiRotData, NiQuaternion, NiRotKey: CRASHLOGGER_PDB(59818@2026.10.24)
// NiRotRefObject, NiRotDataPtr, g_invalidQuaternion, NiRotKeyType: GUESS(low)
// NiQuaternionInterpolator::GetActiveTimeRange, a_beginKeyTime, a_endKeyTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiInterpolator declares it there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

enum class NiRotKeyType : std::uint32_t
{
    kNoInterp = 0,
    kLinear = 1,
    kBez = 2,
    kTCB = 3,
    kEuler = 4,
    kStep = 5
};

struct NiQuaternion
{
    float w; // 00
    float x; // 04
    float y; // 08
    float z; // 0C

    bool operator!=(const NiQuaternion& a_rhs) const
    {
        return !(w == a_rhs.w && x == a_rhs.x && y == a_rhs.y && z == a_rhs.z);
    }
};
static_assert(sizeof(NiQuaternion) == 0x10, "NiQuaternion size");

extern const NiQuaternion g_invalidQuaternion; // external global at 0x331ec90

struct NiRotKey
{
    float        time;  // 00
    NiQuaternion value; // 04
};
static_assert(sizeof(NiRotKey) == 0x14, "NiRotKey size");
static_assert(offsetof(NiRotKey, value) == 0x04, "NiRotKey::value offset");

class NiRotRefObject
{
public:
    virtual ~NiRotRefObject();
    virtual void DeleteThis(); // 01 (+0x08)

    void IncRefCount()
    {
        // Atomically increment reference count.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomically decrement reference count and delete on zero.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount; // 08
};
static_assert(sizeof(NiRotRefObject) == 0x10, "NiRotRefObject size");
static_assert(offsetof(NiRotRefObject, refCount) == 0x08, "NiRotRefObject::refCount offset");

class NiRotData : public NiRotRefObject
{
public:
    std::uint32_t numKeys; // 10
    NiRotKey*     keys;    // 18
    NiRotKeyType  keyType; // 20
    std::uint8_t  keySize; // 24

    NiRotKey* GetAnim(std::uint32_t& a_numKeys, NiRotKeyType& a_type, std::uint8_t& a_size) const
    {
        a_numKeys = numKeys;
        a_type = keyType;
        a_size = keySize;
        return keys;
    }
};
static_assert(sizeof(NiRotData) == 0x28, "NiRotData size");
static_assert(offsetof(NiRotData, numKeys) == 0x10, "NiRotData::numKeys offset");
static_assert(offsetof(NiRotData, keys) == 0x18, "NiRotData::keys offset");
static_assert(offsetof(NiRotData, keyType) == 0x20, "NiRotData::keyType offset");
static_assert(offsetof(NiRotData, keySize) == 0x24, "NiRotData::keySize offset");

class NiRotDataPtr
{
public:
    operator NiRotData*() const { return ptr; }
    NiRotData* operator->() const { return ptr; }

    NiRotDataPtr& operator=(NiRotData* a_rhs)
    {
        if (ptr != a_rhs) {
            if (a_rhs != nullptr) {
                a_rhs->IncRefCount();
            }
            NiRotData* old = ptr;
            ptr = a_rhs;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiRotData* ptr; // 00
};
static_assert(sizeof(NiRotDataPtr) == 0x08, "NiRotDataPtr size");

class NiQuaternionInterpolator
{
public:
    virtual ~NiQuaternionInterpolator();
    virtual void Collapse(); // compared: 0xf85aa0
    void GetActiveTimeRange(float& a_beginKeyTime, float& a_endKeyTime) const; // compared: 0xf85be0; virtual in the game, but the slots between it and Collapse are not declared here

    std::uint8_t unk08[0x10]; // 08
    NiQuaternion quatValue;   // 18
    NiRotDataPtr rotData;     // 28
    std::uint32_t lastIndex;  // 30
};
static_assert(sizeof(NiQuaternionInterpolator) == 0x38, "NiQuaternionInterpolator size");
static_assert(offsetof(NiQuaternionInterpolator, quatValue) == 0x18, "NiQuaternionInterpolator::quatValue offset");
static_assert(offsetof(NiQuaternionInterpolator, rotData) == 0x28, "NiQuaternionInterpolator::rotData offset");
