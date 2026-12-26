// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the modifier, router and constraint stand-ins and the timed call follow FreeFunction_b87010 (reconstruction/bshavok/FreeFunction_b87010.cpp) in open pull request 4298 (commit cd256d2f7d, contrib/batch-63, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimpleConstraintContactMgr: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the owner that CrashLogger gives for 0xb86d30; declared again because the merged bshavok/hkpSimpleConstraintContactMgr_b7dd60.h has it without its virtual functions
// hkpSimpleConstraintContactMgr::Functionb86d30, hkpConstraintInstance::Functionb83270, hkpConstraintInstance::Functionb82f10: GUESS(low); CrashLogger lists all three without a real name
// Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10: GUESS(low); virtual slots whose names are unknown
// hkpConstraintOwner, AddConstraintToCriticalLockedIsland, RemoveConstraintFromCriticalLockedIsland, AddCallbackRequest, CheckAccessRW, a_constraint, a_request: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInstance, entities, hkpEntity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what is used here
// hkpModifierConstraintAtom, modifierAtomSize, childSize, child: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// MassChangerAtomb86d30: STANDIN GUESS(low); the modifier with the type kModifier_MassChanger
// factorA, factorB: OBSERVED; names and offsets from the reflection data of the image
// hkMemoryRouterb86d30, allocator58, g_hkMemoryRouterTlsSlot, router: STANDIN GUESS(low); the merged views of the router bring their own hkMemoryAllocator and cannot be combined with bshavok/hkpWorld_b5a190.h
// unk00, unk10, unk20, a_type, a_size, a_entity, a_owner, a_factor, a_atom, constraint, atom, massChanger: GUESS(low)
// g_timerName19f6480, g_timerEnd19c09c0: GUESS(low); strings in the image, named by address
// hkReferencedObject, hkMemoryAllocator, TlsGetValue, hkTimerSplitList: from bshavok/hkpWorld_b5a190.h; hkpConstraintAtom, AtomType: from bshavok/hkpConstraintAtom.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpConstraintAtom.h"
#include "hkpWorld_b5a190.h"

extern const char g_timerName19f6480[];
extern const char g_timerEnd19c09c0[];

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// The allocators of one thread: only the heap allocator is reached here.
struct hkMemoryRouterb86d30
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouterb86d30, allocator58) == 0x58, "hkMemoryRouterb86d30::allocator58 offset");

// An atom put in front of the atoms of a constraint to change how it is solved.
struct hkpModifierConstraintAtom : public hkpConstraintAtom
{
    // A modifier of the given type and size that is not linked to a child yet; the link is left unset.
    hkpModifierConstraintAtom(AtomType a_type, std::uint16_t a_size)
    {
        type = static_cast<std::uint16_t>(a_type);
        modifierAtomSize = a_size;
    }

    // A block from the calling thread's memory router.
    static void* operator new(std::size_t a_size)
    {
        auto* router = static_cast<hkMemoryRouterb86d30*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        return router->allocator58->BlockAlloc(static_cast<int>(a_size));
    }

    // alignas: the image writes modifierAtomSize at 0x10, although the base ends at 0x2
    alignas(16) std::uint16_t modifierAtomSize;  // 10
    std::uint16_t             childSize;         // 12
    hkpConstraintAtom*        child;             // 18
    std::uint32_t             unk20[2];          // 20
};
static_assert(offsetof(hkpModifierConstraintAtom, modifierAtomSize) == 0x10, "hkpModifierConstraintAtom::modifierAtomSize offset");
static_assert(offsetof(hkpModifierConstraintAtom, childSize) == 0x12, "hkpModifierConstraintAtom::childSize offset");
static_assert(offsetof(hkpModifierConstraintAtom, child) == 0x18, "hkpModifierConstraintAtom::child offset");
static_assert(sizeof(hkpModifierConstraintAtom) == 0x30, "hkpModifierConstraintAtom size");

// Scales the masses of the two bodies as the constraint sees them.
struct MassChangerAtomb86d30 : public hkpModifierConstraintAtom
{
    // The factors are left unset; the caller fills them in.
    MassChangerAtomb86d30() :
        hkpModifierConstraintAtom(kModifier_MassChanger, sizeof(MassChangerAtomb86d30))
    {}

    __m128 factorA;  // 30
    __m128 factorB;  // 40
};
static_assert(offsetof(MassChangerAtomb86d30, factorA) == 0x30, "MassChangerAtomb86d30::factorA offset");
static_assert(offsetof(MassChangerAtomb86d30, factorB) == 0x40, "MassChangerAtomb86d30::factorB offset");
static_assert(sizeof(MassChangerAtomb86d30) == 0x50, "MassChangerAtomb86d30 size");

class hkpConstraintInstance;
class hkpEntity;

class hkpConstraintOwner : public hkReferencedObject
{
public:
    virtual void AddConstraintToCriticalLockedIsland(hkpConstraintInstance* a_constraint);         // slot 0x3
    virtual void RemoveConstraintFromCriticalLockedIsland(hkpConstraintInstance* a_constraint);    // slot 0x4
    virtual void AddCallbackRequest(hkpConstraintInstance* a_constraint, std::int32_t a_request);  // slot 0x5
    virtual void CheckAccessRW();                                                                  // slot 0x6
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    // callee at 0xb83270; a guess: finds the modifier of the given type, or returns null
    hkpModifierConstraintAtom* Functionb83270(hkpConstraintAtom::AtomType a_type);
    // callee at 0xb82f10; a guess: adds the modifier to the constraint
    void Functionb82f10(hkpConstraintOwner& a_owner, hkpModifierConstraintAtom* a_atom);

    std::uint8_t unk10[0x18];  // 10
    hkpEntity*   entities[2];  // 28
};
static_assert(offsetof(hkpConstraintInstance, entities) == 0x28, "hkpConstraintInstance::entities offset");

class hkpSimpleConstraintContactMgr : public hkReferencedObject
{
public:
    virtual void Slot03();                    // slot 0x3
    virtual void Slot04();                    // slot 0x4
    virtual void Slot05();                    // slot 0x5
    virtual void Slot06();                    // slot 0x6
    virtual void Slot07();                    // slot 0x7
    virtual void Slot08();                    // slot 0x8
    virtual void Slot09();                    // slot 0x9
    virtual void Slot0A();                    // slot 0xA
    virtual void Slot0B();                    // slot 0xB
    virtual void Slot0C();                    // slot 0xC
    virtual void Slot0D();                    // slot 0xD
    virtual void Slot0E();                    // slot 0xE
    virtual void Slot0F();                    // slot 0xF
    virtual hkpConstraintInstance* Slot10();  // slot 0x10; presumably returns the constraint of the contact

    void Functionb86d30(hkpEntity* a_entity, hkpConstraintOwner& a_owner, const __m128& a_factor);  // compared: 0xb86d30
};
