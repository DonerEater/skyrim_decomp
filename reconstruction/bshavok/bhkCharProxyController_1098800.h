// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code; names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkWorld, hkpWorld, ahkpWorld, hkpCharacterProxy, bhkRefObject, SetReferencedObject, a_object, AdjustRefCount, a_increment, referencedObject, bhkSerializable, GetWorld1, GetWorld2, a_world, GetPosition, a_position, oldDisplacement, bhkCharacterProxy, position, hkpShapePhantom, bhkShapePhantom, bhkCharacterController, GetPositionImpl, a_applyCenterOffset, SetPositionImpl, a_forceWarp, hkpCharacterProxyListener, bhkCharProxyController, proxy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// userData, size: CRASHLOGGER_PDB(59818@2026.10.24)
// GetWorld: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ProxyManifold::data, g_zeroVector, cinfo, LockForRead, UnlockForRead, LockForWrite, UnlockForWrite, unk000, WorldLockMode, kRead, kWrite, a_mode, WorldLock, mode, world, ProxyManifold, capacityAndFlags, SetPosition, GetManifold, unk00, character, lock, unk20, rotation, GetShapePhantom, unk010, centerOffset, unk0D0, unk08, phantom: GUESS(low)
#pragma once

#include "bshavok/hkVector4.h"
#include "bssystem/NiStream_ee3980.h"
#include "leaves/VectorTransforms.h"

class bhkWorld;
class hkpWorld;
class ahkpWorld;
class hkpCharacterProxy;

// Havok's all-zero vector.
extern const hkVector4 g_zeroVector;  // rva: 0x19ba670

class bhkRefObject : public NiObject
{
public:
    virtual void SetReferencedObject(void* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);     // 26

    void* referencedObject;  // 10
};

class bhkSerializable : public bhkRefObject
{
public:
    virtual ahkpWorld* GetWorld1();        // 27
    virtual ahkpWorld* GetWorld2() const;  // 28

    void* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// The engine's world; only its lock is used here.
class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
};

// A partial view of Havok's world: only the pointer back to the engine's world is named.
class ahkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld userData offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1
};

// Holds the lock of a Havok world for the length of a scope; a null world is not locked.
// RULE-EXCEPTION: R1, the WorldLock of bhkRigidBody.h takes the Havok world and marks itself released; here the world is
// looked up from the engine's world and nothing is marked.
class WorldLock
{
public:
    WorldLock(bhkWorld* a_world, WorldLockMode a_mode) : mode(a_mode)
    {
        world = a_world ? a_world->GetWorld2() : nullptr;
        if (world && world->userData) {
            if (mode == WorldLockMode::kRead) {
                world->userData->LockForRead();
            } else {
                world->userData->LockForWrite();
            }
        }
    }

    ~WorldLock()
    {
        if (world && world->userData) {
            if (mode == WorldLockMode::kRead) {
                world->userData->UnlockForRead();
            } else {
                world->userData->UnlockForWrite();
            }
        }
    }

private:
    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};

// The array of contacts a proxy keeps between two steps.
struct ProxyManifold
{
    void*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

// Havok's character that is moved by code; it is no body of the world.
class hkpCharacterProxy
{
public:
    const hkVector4& GetPosition() const;                 // callee at 0xb9dd80
    void             SetPosition(const hkVector4& a_position);  // callee at 0xb9dda0
    ProxyManifold&   GetManifold();                       // callee at 0xb9dd70

    std::uint8_t unk00[0x70];  // 00
    float        oldDisplacement[4];  // 70
};
static_assert(offsetof(hkpCharacterProxy, oldDisplacement) == 0x70, "hkpCharacterProxy oldDisplacement offset");

class bhkCharacterProxy : public bhkSerializable
{
public:
    // The engine's world that the proxy is in, or null.
    bhkWorld* GetWorld()
    {
        ahkpWorld* world = GetWorld1();
        return world ? world->userData : nullptr;
    }

    // Moves the Havok proxy to a position and forgets its last displacement and its contacts.
    void SetPosition(const hkVector4& a_position)
    {
        hkpCharacterProxy* character = static_cast<hkpCharacterProxy*>(referencedObject);
        if (character) {
            WorldLock lock(GetWorld(), WorldLockMode::kWrite);
            character->SetPosition(a_position);
            _mm_storeu_ps(character->oldDisplacement, _mm_setzero_ps());  // all four floats at once
            character->GetManifold().size = 0;
        }
    }

    // The position of the Havok proxy, zero without one.
    const hkVector4& GetPosition()
    {
        const hkpCharacterProxy* character = static_cast<const hkpCharacterProxy*>(referencedObject);
        const hkVector4*         position = &g_zeroVector;
        if (character) {
            WorldLock lock(GetWorld(), WorldLockMode::kRead);
            position = &character->GetPosition();
        }
        return *position;
    }

    std::uint8_t unk20[0x240];  // 20
};
static_assert(sizeof(bhkCharacterProxy) == 0x260, "bhkCharacterProxy size");

// A Havok phantom that keeps its transform itself.
class hkpShapePhantom
{
public:
    std::uint8_t         unk00[0xF0];  // 00
    TransformData::Basis rotation;     // F0
};

class bhkShapePhantom : public bhkSerializable
{
public:
    // The Havok phantom.
    const hkpShapePhantom* GetShapePhantom() const { return static_cast<const hkpShapePhantom*>(referencedObject); }
};

class bhkCharacterController : public NiRefObject
{
public:
    virtual void GetPositionImpl(hkVector4& a_position, bool a_applyCenterOffset) const = 0;                          // 02
    virtual void SetPositionImpl(const hkVector4& a_position, bool a_applyCenterOffset, bool a_forceWarp) = 0;  // 03

    std::uint8_t          unk010[0xB0];   // 010
    TransformData::Vector centerOffset;   // 0C0; called direction in the community headers
    std::uint8_t          unk0D0[0x260];  // 0D0
};
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");

class hkpCharacterProxyListener
{
public:
    virtual ~hkpCharacterProxyListener();  // 00

    std::uint64_t unk08;  // 08
};

// Moves a character with a Havok proxy.
class bhkCharProxyController : public hkpCharacterProxyListener, public bhkCharacterController
{
public:
    void GetPositionImpl(hkVector4& a_position, bool a_applyCenterOffset) const override;                    // 02, compared: 0x1098920
    void SetPositionImpl(const hkVector4& a_position, bool a_applyCenterOffset, bool a_forceWarp) override;  // 03, compared: 0x1098800

    bhkCharacterProxy proxy;    // 340
    bhkShapePhantom*  phantom;  // 5A0
};
static_assert(offsetof(bhkCharProxyController, proxy) == 0x340, "proxy offset");
static_assert(offsetof(bhkCharProxyController, phantom) == 0x5A0, "phantom offset");
