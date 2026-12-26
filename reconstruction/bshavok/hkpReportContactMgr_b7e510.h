// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the included header bshavok/hkReferencedObjectInlineView.h, which draws on CommonLibSSE-NG declarations, labelled there; the header bshavok/bhkRigidBody.h, cited in the labels, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkpReportContactMgr, hkpDynamicsContactMgr, hkpContactMgr, hkpWorld: EXE_RTTI; the class whose table the constructor stores, its bases, and the world, which is only declared here
// type, world, contactPointCallbackDelay: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntity_b7e510: GUESS(low) EXE_RTTI STANDIN; partial view of hkpEntity (bshavok/bhkRigidBody.h), which does not name the callback delay
// Kind, kReport, bodyA, bodyB, callbackDelay, SmallerOfb7e510, unk00, a_kind, a_world, a_bodyA, a_bodyB, a_left, a_right: GUESS(low)
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there
// std::int32_t, std::uint16_t: the standard library's own names
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObjectInlineView.h"

class hkpWorld;

// A body, as far as the constructor below reads it.
struct hkpEntity_b7e510
{
    std::uint16_t unk00[127];                 // 00; nothing here reads it, it only keeps the offset
    std::uint16_t contactPointCallbackDelay;  // FE
};
static_assert(offsetof(hkpEntity_b7e510, contactPointCallbackDelay) == 0xFE, "hkpEntity_b7e510::contactPointCallbackDelay offset");

// The base of the contact managers. The slots after the destructor are not declared, here and in the classes below.
class hkpContactMgr : public hkReferencedObjectInlineView
{
public:
    // guess: the kind of a manager. Only the one used here is declared.
    enum Kind : std::int32_t
    {
        kReport = 1
    };

    // A new manager of the given kind.
    explicit hkpContactMgr(Kind a_kind) : type(a_kind) {}
    ~hkpContactMgr() override;  // 00, not reconstructed here

    Kind type;  // 10
};
static_assert(offsetof(hkpContactMgr, type) == 0x10, "hkpContactMgr::type offset");

// A contact manager that belongs to a world. The constructors of the derived classes set the world.
class hkpDynamicsContactMgr : public hkpContactMgr
{
public:
    // A new manager of the given kind.
    explicit hkpDynamicsContactMgr(Kind a_kind) : hkpContactMgr(a_kind) {}
    ~hkpDynamicsContactMgr() override;  // 00, not reconstructed here

    hkpWorld* world;  // 18
};
static_assert(offsetof(hkpDynamicsContactMgr, world) == 0x18, "hkpDynamicsContactMgr::world offset");

// The smaller of two values.
inline std::uint16_t SmallerOfb7e510(std::uint16_t a_left, std::uint16_t a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// guess: reports the contacts between two bodies.
class hkpReportContactMgr : public hkpDynamicsContactMgr
{
public:
    // Takes the smaller of the two bodies' callback delays and keeps the world and the bodies.
    hkpReportContactMgr(hkpWorld* a_world, hkpEntity_b7e510* a_bodyA, hkpEntity_b7e510* a_bodyB);  // compared: 0xb7e510
    ~hkpReportContactMgr() override;

    hkpEntity_b7e510* bodyA;          // 20
    hkpEntity_b7e510* bodyB;          // 28
    std::uint16_t     callbackDelay;  // 30
};
static_assert(offsetof(hkpReportContactMgr, bodyA) == 0x20, "hkpReportContactMgr::bodyA offset");
static_assert(offsetof(hkpReportContactMgr, callbackDelay) == 0x30, "hkpReportContactMgr::callbackDelay offset");
