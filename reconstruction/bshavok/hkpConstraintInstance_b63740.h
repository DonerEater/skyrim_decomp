// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance: EXE_RTTI
// hkSmallArray, data, size, capacityAndFlags, kCapacityMask, kNoDealloc, ConstraintPriority, kPSI, owner, constraintModifiers, entities, priority, wantRuntime, destructionRemapInfo, listeners, name, userData, internal, uid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// modifierAtomSize, childSize, child, pad: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// a_priority, hkpModifierConstraintAtom, isModifierType, fireDeletedCallbacks, kFirstModifier, modifier, freed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpConstraintData_b4f760.h"

// A growing array with 16-bit counts.
template <class T>
class hkSmallArray
{
public:
    enum : std::uint16_t
    {
        kCapacityMask = 0x3FFF,
        kNoDealloc = 0x8000
    };

    ~hkSmallArray()
    {
        if (!(capacityAndFlags & kNoDealloc)) {
            const int capacity = capacityAndFlags & kCapacityMask;
            T* const  freed = data;
            hkMemoryRouter::getBlockAllocator().BlockFree(freed, capacity * static_cast<int>(sizeof(T)));
        }
    }

    T*            data;              // 00
    std::uint16_t size;              // 08
    std::uint16_t capacityAndFlags;  // 0A
};

// A block in front of the constraint's own atoms that changes how it is solved.
struct hkpModifierConstraintAtom
{
    enum : std::uint16_t
    {
        kFirstModifier = 26
    };

    bool isModifierType() const { return type >= kFirstModifier; }

    std::uint16_t              type;              // 00
    alignas(16) std::uint16_t  modifierAtomSize;  // 10
    std::uint16_t              childSize;         // 12
    hkpModifierConstraintAtom* child;             // 18, the next block
    std::uint32_t              pad[2];            // 20
};

// A constraint between two bodies.
class hkpConstraintInstance : public hkReferencedObject
{
public:
    // When the solver runs the constraint.
    enum class ConstraintPriority : std::int32_t
    {
        kPSI = 1
    };

    hkpConstraintInstance(ConstraintPriority a_priority);  // callee at 0xb63980
    ~hkpConstraintInstance() override;

    void fireDeletedCallbacks();  // callee at 0xb82400

    void*                      owner;                 // 10
    hkpConstraintData*         data;                  // 18
    hkpModifierConstraintAtom* constraintModifiers;   // 20
    hkReferencedObject*        entities[2];           // 28
    std::uint8_t               priority;              // 38
    bool                       wantRuntime;           // 39
    std::uint8_t               destructionRemapInfo;  // 3A
    hkSmallArray<void*>        listeners;             // 40
    hkStringPtr                name;                  // 50
    std::uint64_t              userData;              // 58
    void*                      internal;              // 60
    std::uint32_t              uid;                   // 68
};
static_assert(sizeof(hkpConstraintInstance) == 0x70, "hkpConstraintInstance size");
