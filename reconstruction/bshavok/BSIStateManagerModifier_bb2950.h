// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xbb1d00 (bshavok/BSRagdollContactListenerModifier_bb1d00), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// BSIStateManagerModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores, only the members it writes are typed
// Declared again here: the merged BSIStateManagerModifier_bb2b10.h stands on the other view of hkbNode and has no listener class.
// hkbStateListener, BSIStateManagerStateListener: EXE_RTTI STANDIN; the class of the object at 0x68 and its base, partial views
// owner: GUESS(low); the modifier that holds the listener
// unk50, unk58, unk68: GUESS(low); offsets and sizes are from the listing
// kUserDataBits: GUESS(low); the meaning of the bits is not known
// Adapted bodies: the constructor follows merged 0xbb1d00 (bshavok/BSRagdollContactListenerModifier_bb1d00).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

// Declared again: the merged hkbStateListener_adf880.h stands on another view of hkReferencedObject.
class hkbStateListener : public hkReferencedObject
{
public:
    // Declared only: the table needs it, and its body is another function.
    ~hkbStateListener() override;
};

class BSIStateManagerModifier : public hkbModifier
{
public:
    // Tells its owner about state changes (a guess from the class name).
    class BSIStateManagerStateListener : public hkbStateListener
    {
    public:
        // Declared only: the table needs it, and its body is another function.
        ~BSIStateManagerStateListener() override;

        BSIStateManagerModifier* owner;  // 10
    };

    BSIStateManagerModifier();
    // Declared only: the table needs it, and its body is another function.
    ~BSIStateManagerModifier() override;

    std::int32_t                 unk50;  // 50
    hkArray<void*>               unk58;  // 58
    BSIStateManagerStateListener unk68;  // 68

private:
    static constexpr std::uint64_t kUserDataBits = 0x3;
};
static_assert(offsetof(BSIStateManagerModifier, unk50) == 0x50, "BSIStateManagerModifier::unk50 offset");
static_assert(offsetof(BSIStateManagerModifier, unk58) == 0x58, "BSIStateManagerModifier::unk58 offset");
static_assert(offsetof(BSIStateManagerModifier, unk68) == 0x68, "BSIStateManagerModifier::unk68 offset");
static_assert(sizeof(BSIStateManagerModifier) == 0x80, "BSIStateManagerModifier size");
