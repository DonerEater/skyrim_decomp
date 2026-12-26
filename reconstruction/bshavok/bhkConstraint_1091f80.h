// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; the pinned image listing and its RTTI).
// Code origin: written from the pinned image listing; the shared steps come from the included bshavok/bhkUnaryAction_1090df0.h, slot names from the merged bshavok/bhkConstraint_10917a0.h and bshavok/bhkGroupConstraint_10b7270.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkConstraint: STANDIN EXE_RTTI
// bhkConstraint::Slot32, bhkConstraint::Slot33, bhkConstraint::Slot36, a_entity, a_attach: GUESS(low); virtual slots whose names are unknown
// bhkConstraint::GetEntityA, bhkConstraint::GetEntityB: GUESS(low); as in the merged bshavok/bhkConstraint_10917a0.h, which types the results as wrappers; the offsets read here are those of the Havok object
// CopyCollisionGroup, kCollisionGroupMask, a_to, a_from, filter, fromFilter, lowHalf: GUESS(low)
// kConstraintMemoryContext, g_warning1a861a0, g_sourceFile1a86140: GUESS(low)
// bhkWorld, bhkWorldObject, GetWrapper, AddLateBody: from bshavok/bhkUnaryAction_1090df0.h; hkpWorldObject: from bshavok/hkpWorldObject_b5dc00.h; all labelled there
#pragma once

#include "bhkUnaryAction_1090df0.h"

extern const char g_warning1a861a0[];     // 0x1a861a0
extern const char g_sourceFile1a86140[];  // 0x1a86140

// The allocation context the constraint wrappers switch to.
constexpr std::uint32_t kConstraintMemoryContext = 0x32;

// The wrapper of a constraint between two bodies. Declared again because no merged declaration has slot 0x36 with its parameters.
class bhkConstraint : public bhkSerializable
{
public:
    virtual void            Slot32();                                  // 32
    virtual void            Slot33(hkpWorldObject* a_entity);          // 33, presumably replaces a body of the constraint
    virtual hkpWorldObject* GetEntityA();                              // 34
    virtual hkpWorldObject* GetEntityB();                              // 35
    virtual bool            Slot36(bhkWorld* a_world, bool a_attach);  // 36, compared: 0x1091f80
};
static_assert(sizeof(bhkConstraint) == 0x20, "bhkConstraint size");

// guess: the upper half of a collision filter word holds the group.
constexpr std::uint32_t kCollisionGroupMask = 0xFFFF0000;

// Gives a_to the upper half of the collision filter of a_from; its own lower half stays.
inline void CopyCollisionGroup(hkpWorldObject* a_to, const hkpWorldObject* a_from)
{
    std::uint32_t&      filter = a_to->m_kCollidable.m_broadPhaseHandle.collisionFilterInfo;
    const std::uint32_t fromFilter = a_from->m_kCollidable.m_broadPhaseHandle.collisionFilterInfo;
    const std::uint32_t lowHalf = static_cast<std::uint16_t>(filter);
    filter = (fromFilter & kCollisionGroupMask) | lowHalf;
}
