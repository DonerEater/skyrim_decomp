// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the owner and contact manager stand-ins and the timed call follow FreeFunction_b872a0 (reconstruction/bshavok/FreeFunction_b872a0.cpp) in open pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionb87010, Functionb87360, Functionb87470, hkpConstraintInstance::Functionb83270, hkpConstraintInstance::Functionb82f10: GUESS(low); placeholder names; CrashLogger lists the last two on hkpConstraintInstance without a real name
// ContactMgr_b872a0: STANDIN GUESS(low); that the object manages the contacts of a constraint is a guess from what its slot 0x10 returns
// Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10: GUESS(low); virtual slots whose names are unknown
// hkpConstraintOwner, AddConstraintToCriticalLockedIsland, RemoveConstraintFromCriticalLockedIsland, AddCallbackRequest, CheckAccessRW, a_constraint, a_request: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInstance: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the two functions called here are declared
// hkpModifierConstraintAtom, modifierAtomSize, childSize, child: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// SoftContactAtomb87010, unk20, unk30, unk34, a_type, a_size, a_unk30, a_unk34: GUESS(low); the first is the modifier with the type kModifier_SoftContact, its two numbers presumably set how soft the contact is
// kDefaultUnk30, kDefaultUnk34: GUESS(low); the values a new modifier starts with
// hkMemoryRouterb87010, unk00, allocator58, g_hkMemoryRouterTlsSlot, router: GUESS(low) STANDIN; the merged views of the router bring their own hkMemoryAllocator and cannot be combined with bshavok/hkpWorld_b5a190.h
// a_contactMgr, a_owner, a_atom, constraint, atom, softContact: GUESS(low)
// g_timerName19f6490, g_timerName19f64c8, g_timerName19f64d8, g_timerEnd: GUESS(low); strings in the image, named by address
// hkReferencedObject, hkMemoryAllocator, TlsGetValue, hkTimerSplitList: from bshavok/hkpWorld_b5a190.h; hkpConstraintAtom, AtomType: from bshavok/hkpConstraintAtom.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpConstraintAtom.h"
#include "hkpWorld_b5a190.h"

extern const char g_timerName19f6490[];
extern const char g_timerName19f64c8[];
extern const char g_timerName19f64d8[];
extern const char g_timerEnd[];

extern std::uint32_t g_hkMemoryRouterTlsSlot;

// The allocators of one thread: only the heap allocator is reached here.
struct hkMemoryRouterb87010
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouterb87010, allocator58) == 0x58, "hkMemoryRouterb87010::allocator58 offset");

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
        auto* router = static_cast<hkMemoryRouterb87010*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        return router->allocator58->BlockAlloc(static_cast<int>(a_size));
    }

    alignas(16) std::uint16_t modifierAtomSize;  // 10
    std::uint16_t             childSize;         // 12
    hkpConstraintAtom*        child;             // 18
    std::uint32_t             unk20[2];          // 20
};
static_assert(offsetof(hkpModifierConstraintAtom, modifierAtomSize) == 0x10, "hkpModifierConstraintAtom::modifierAtomSize offset");
static_assert(offsetof(hkpModifierConstraintAtom, childSize) == 0x12, "hkpModifierConstraintAtom::childSize offset");
static_assert(offsetof(hkpModifierConstraintAtom, child) == 0x18, "hkpModifierConstraintAtom::child offset");
static_assert(sizeof(hkpModifierConstraintAtom) == 0x30, "hkpModifierConstraintAtom size");

struct SoftContactAtomb87010 : public hkpModifierConstraintAtom
{
    static constexpr float kDefaultUnk30 = 0.1f;
    static constexpr float kDefaultUnk34 = 20.0f;

    // Starts with the default numbers.
    SoftContactAtomb87010() :
        hkpModifierConstraintAtom(kModifier_SoftContact, sizeof(SoftContactAtomb87010)),
        unk30(kDefaultUnk30),
        unk34(kDefaultUnk34)
    {}

    float unk30;  // 30
    float unk34;  // 34
};
static_assert(offsetof(SoftContactAtomb87010, unk30) == 0x30, "SoftContactAtomb87010::unk30 offset");
static_assert(offsetof(SoftContactAtomb87010, unk34) == 0x34, "SoftContactAtomb87010::unk34 offset");
static_assert(sizeof(SoftContactAtomb87010) == 0x40, "SoftContactAtomb87010 size");

class hkpConstraintInstance;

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
};

class ContactMgr_b872a0 : public hkReferencedObject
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
};

// The two unnamed parameters are not read; that they are pointers is a guess.
void Functionb87010(ContactMgr_b872a0* a_contactMgr, void*, void*, hkpConstraintOwner& a_owner, float a_unk30, float a_unk34);
void Functionb87360(ContactMgr_b872a0* a_contactMgr, hkpConstraintOwner& a_owner);
void Functionb87470(hkpConstraintInstance* a_constraint, hkpConstraintOwner& a_owner);
