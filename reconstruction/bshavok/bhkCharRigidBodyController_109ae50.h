// Source exposure: mixed (sibling symbol map; the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; merged units; sibling sources).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies. The sibling body cited below was opened after this one was written; it takes the same steps for another physics library, and the name kCenterOffset is from it.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkCharRigidBodyController::operator delete follows the merged bshavok/BhkCharProxyController_1099420.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_b_f4.cpp:127
// bhkCharRigidBodyController::charRigidBody, a_pos, a_applyCenterOffset: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial views
// bhkCharRigidBodyController::GetPositionImpl: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// bhkCharacterRigidBody::GetRigidBody, hkpCharacterRigidBody::Functionb98910, g_vector19ba670, turnedOffset, transform, body, worldLock: GUESS(low)
// bhkCharacterRigidBody, bhkCharRigidBodyController, hkpCharacterRigidBody, hkpCharacterRigidBodyListener, hkpEntityListener, hkpWorldPostSimulationListener: STANDIN EXE_RTTI; partial views with their full base lists
// GetCharacterBody: GUESS(low)
// hkContactPoint, position, separatingNormal, hkpRootCdPoint, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB, hkpCollidable, hkpCdPoint, hkpCdPointCollector, earlyOutDistance, hkpAllCdPointCollector, hits, AddCdPoint, Reset, bhkCharacterPointCollector::unk220, ::unk228, ::unk230, ::unk238: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray, hkInplaceArray, hkArray::_data, ::_size, ::_capacityAndFlags, storage: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCharRigidBodyController::GetWorldImpl, hkpCharacterRigidBody::listener: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// bhkCharacterRigidBody::~bhkCharacterRigidBody, bhkCharacterPointCollector, rigidBody, ignoredCollisionStartCollector: CRASHLOGGER_PDB(59818@2026.10.24); there rigidBody, an unnamed word and ignoredCollisionStartCollector are members of the character body, which is 0x20 bytes in the merged bshavok/bhkCharacterRigidBody_10df110.h
// hkpCharacterRigidBody::sub_140ABA2D0: CRASHLOGGER_PDB(59818@2026.10.24); there a member of ahkpCharacterRigidBody
// RemoveListener, g_setting20d24e0, a_ptr, hkpRootCdPoint::unk2C, ::unk3C, hkpCharacterRigidBody::unk20, bhkCharRigidBodyController::unk368: GUESS(low)
// a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "bsmain/Setting_675110.h"
#include "bshavok/bhkCharacterController_675110.h"
#include "bshavok/bhkWorld_109ae50.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"

class hkpCdPoint;
class hkpCharacterRigidBodyListener;
class hkpCollidable;

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();  // 00
};

class hkpWorldPostSimulationListener
{
public:
    virtual ~hkpWorldPostSimulationListener();  // 00
};

// The physics library's character body; partial view.
class hkpCharacterRigidBody :
    public hkReferencedObject,             // 00
    public hkpEntityListener,              // 10
    public hkpWorldPostSimulationListener  // 18
{
public:
    hkpRigidBody* Functionb98910() const;  // callee at 0xb98910
    // guess: detaches the listener.
    void sub_140ABA2D0();  // callee at 0xb988c0

    std::uint64_t                  unk20;     // 20
    hkpCharacterRigidBodyListener* listener;  // 28
};
static_assert(offsetof(hkpCharacterRigidBody, listener) == 0x28, "listener offset");

// The engine wrapper of a character body; partial view.
class bhkCharacterRigidBody : public bhkSerializable
{
public:
    // The physics library's character body, or null.
    hkpCharacterRigidBody* GetCharacterBody() const { return static_cast<hkpCharacterRigidBody*>(referencedObject); }

    // The body that stands for the character, or null.
    hkpRigidBody* GetRigidBody() const { return GetCharacterBody() ? GetCharacterBody()->Functionb98910() : nullptr; }

    // Takes the listener off the character's body, under the write lock of the world the body is in.
    void RemoveListener()
    {
        hkpCharacterRigidBody* body = GetCharacterBody();
        if (body) {
            WorldLock worldLock(GetBhkWorld(), WorldLockMode::kWrite);
            if (body->listener) {
                body->sub_140ABA2D0();
            }
        }
    }

    ~bhkCharacterRigidBody() override;  // callee at 0x10df090
};

// Where two shapes touch.
struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// A contact between two top-level collidables.
struct hkpRootCdPoint
{
    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    std::uint32_t        unk2C;            // 2C
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
    std::uint32_t        unk3C;            // 3C
};
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");

// Is given the points a collision query finds.
class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector();                          // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    virtual void Reset();                                    // 02

    float earlyOutDistance;  // 08
};

template <class T>
struct hkArray
{
    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

// An array that starts in its own storage for N elements.
template <class T, std::uint32_t N>
class hkInplaceArray : public hkArray<T>
{
public:
    T storage[N];  // 10
};

// Keeps every point it is given.
class hkpAllCdPointCollector : public hkpCdPointCollector
{
public:
    ~hkpAllCdPointCollector() override;                   // 00
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    void Reset() override;                                // 02

    hkInplaceArray<hkpRootCdPoint, 8> hits;  // 10
};
static_assert(sizeof(hkpAllCdPointCollector) == 0x220, "hkpAllCdPointCollector size");

// Gathers contact points of a character.
class bhkCharacterPointCollector : public hkpAllCdPointCollector
{
public:
    ~bhkCharacterPointCollector() override;               // 00, callee at 0x10dd460
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    void Reset() override;                                // 02

    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
};
static_assert(sizeof(bhkCharacterPointCollector) == 0x240, "bhkCharacterPointCollector size");

// Hears about the contacts of a character body.
class hkpCharacterRigidBodyListener : public hkReferencedObject
{
public:
    ~hkpCharacterRigidBodyListener() override;
};

// A character controller that drives a rigid body.
class bhkCharRigidBodyController : public bhkCharacterController, public hkpCharacterRigidBodyListener
{
public:
    ~bhkCharRigidBodyController() override;                                                        // 00, compared: 0x109c100
    void GetPositionImpl(TransformData::Vector& a_pos, bool a_applyCenterOffset) const override;  // 02, compared: 0x109ae50
    bhkWorld* GetWorldImpl() const override;                                                      // 0F

    static void operator delete(void* a_ptr) { MemoryManager::Instance().Deallocate(a_ptr, true); }

    bhkCharacterRigidBody      charRigidBody;                   // 340
    NiPointer<bhkRigidBody>    rigidBody;                       // 360
    std::uint64_t              unk368;                          // 368
    bhkCharacterPointCollector ignoredCollisionStartCollector;  // 370
};
static_assert(offsetof(bhkCharRigidBodyController, charRigidBody) == 0x340, "charRigidBody offset");
static_assert(sizeof(bhkCharRigidBodyController) == 0x5B0, "bhkCharRigidBodyController size");

extern Setting         g_setting20d24e0;  // rva: 0x20d24e0; guess: whether the position is worked out for the present time
extern const hkVector4 g_vector19ba670;  // rva: 0x19ba670; the zero vector
