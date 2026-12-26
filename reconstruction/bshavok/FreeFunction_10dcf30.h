// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BroadPhaseHandle_10dcf30, Collidable_10dcf30, Entity_10dcf30, type, ownerOffset, uid, id: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views of hkpTypedBroadPhaseHandle, hkpCollidable and hkpEntity; hkpWorld_b5a190.h and hkpMultiThreadedSimulation_10dbcb0.h have the way from a part to its owner, but no merged header has the handle, the collidable and the entity together. The function compares uid as a signed number, bhkRigidBody.h declares it unsigned
// HandlePair_10dcf30, IsOrderedBefore, GetCollidable, GetEntity, GetUid, handleA, handleB, a_left, a_right, collidableLeft, collidableRight, left, right: GUESS(low); the only caller, 0x10dcfb0, sorts with the function
#pragma once

#include <cstddef>
#include <cstdint>

struct Entity_10dcf30
{
    std::uint8_t unk000[0x13C];  // 000
    std::int32_t uid;            // 13C
};
static_assert(offsetof(Entity_10dcf30, uid) == 0x13C, "Entity_10dcf30::uid offset");

// The part of a body that takes part in collisions. It lies inside the body and knows how far from its start.
// RULE-EXCEPTION: R4, the distance is a stored number that the object itself carries, so there is no member to name instead.
struct Collidable_10dcf30
{
    const Entity_10dcf30* GetEntity() const { return reinterpret_cast<const Entity_10dcf30*>(reinterpret_cast<const char*>(this) + ownerOffset); }

    std::uint8_t unk00[0x20];  // 00
    std::int8_t  ownerOffset;  // 20
};
static_assert(offsetof(Collidable_10dcf30, ownerOffset) == 0x20, "Collidable_10dcf30::ownerOffset offset");

// The entry of a collidable in the broad phase. It lies inside the collidable in the same way.
// RULE-EXCEPTION: R4, for the same reason.
struct BroadPhaseHandle_10dcf30
{
    const Collidable_10dcf30* GetCollidable() const { return reinterpret_cast<const Collidable_10dcf30*>(reinterpret_cast<const char*>(this) + ownerOffset); }
    std::int32_t              GetUid() const { return GetCollidable()->GetEntity()->uid; }

    std::uint32_t id;           // 00
    std::int8_t   type;         // 04
    std::int8_t   ownerOffset;  // 05
};
static_assert(offsetof(BroadPhaseHandle_10dcf30, ownerOffset) == 0x05, "BroadPhaseHandle_10dcf30::ownerOffset offset");

struct HandlePair_10dcf30
{
    const BroadPhaseHandle_10dcf30* handleA;  // 00
    const BroadPhaseHandle_10dcf30* handleB;  // 08
};

// Orders pairs by the number of the first body, then by that of the second, so that the order does not depend on addresses.
bool IsOrderedBefore(const HandlePair_10dcf30& a_left, const HandlePair_10dcf30& a_right);  // compared: 0x10dcf30
