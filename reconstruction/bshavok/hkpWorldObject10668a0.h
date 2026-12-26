// Source exposure: mixed (the pinned image listing; community headers, CrashLogger names, names of the 2013 linker map and sibling declarations through the included headers; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldObject10668a0, hkpWorldObject10668a0::GetPropertyLocked, FindProperty, GetEngineWorld, GetPropertyCount, GetProperty, a_index, a_key, a_object: GUESS(low) STANDIN
// hkpWorldObject, m_world, m_properties: from hkpWorldObject_b5dc00.h, labelled there
// hkpProperty: from hkpWorldObject_b5d770.h, labelled there
// The merged callers unmapped/support/Obj1066240.h, unmapped/support/Obj10669d0.h and unmapped/support/FreeFunction_1066950.h declare the function at 0x10668a0 as a free function with placeholder names and types of their own
// ahkpWorld, WorldLock, WorldLockMode: from bhkRigidBody.h, labelled there
#pragma once

#include <cstdint>

#include "bhkRigidBody.h"
#include "hkpWorldObject_b5d770.h"

// The world object with the property function the merged headers lack.
class hkpWorldObject10668a0 : public hkpWorldObject
{
public:
    // Returns the value kept under a_key, or 0; the world is locked for reading meanwhile.
    static std::uint64_t GetPropertyLocked(std::uint32_t a_key, const hkpWorldObject10668a0* a_object);  // compared: 0x10668a0

    // The world as the engine's own class, which leads to the lock; the merged headers do not declare the two as related.
    ahkpWorld* GetEngineWorld() const { return reinterpret_cast<ahkpWorld*>(m_world); }

    // The number of properties, and each of them.
    std::int32_t       GetPropertyCount() const { return m_properties.size; }
    const hkpProperty& GetProperty(std::int32_t a_index) const { return m_properties.data[a_index]; }

    // The value kept under a_key, or 0 without such a property.
    std::uint64_t FindProperty(std::uint32_t a_key) const
    {
        for (std::int32_t i = 0; i < GetPropertyCount(); ++i) {
            if (GetProperty(i).key == a_key) {
                return GetProperty(i).value.data;
            }
        }
        return 0;
    }
};
