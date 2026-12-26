// Source exposure: mixed (community headers; CrashLogger PDB names; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_o2_mbstarray.cpp:143 (similar body: Actor::GetActorBase, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: none; the cited bodies are only look-alikes
// Actor, TESObjectREFR, TESForm, TESBoundObject, TESNPC, BipedAnim: EXE_RTTI
// Actor::WornArmorChanged_14060CFD0: CRASHLOGGER_PDB(59818@2026.10.24); the name carries a stale address suffix that is not this build's address
// GetBiped2, BSTSmartPointer, _ptr, OBJ_REFR, objectReference, data, GetActorBase, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::Function3c43b0, TESNPC::Function3c5590, DismemberedObjectArray, VirtualSlot01 to VirtualSlot7E, a_changedItem, a_objects, unk008, unk01B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;
class BipedAnim;
class DismemberedObjectArray;
class TESForm;

template <class T>
class BSTSmartPointer
{
public:
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 0
};

class TESBoundObject
{
};

class TESNPC : public TESBoundObject
{
public:
    // Updates the actor's worn models after an armour change.
    void Function3c43b0(Actor* a_actor, const BSTSmartPointer<BipedAnim>& a_biped, TESForm* a_changedItem);
    // Adds every bound object worn in the biped slots to a_objects, once each.
    void Function3c5590(Actor* a_actor, const BSTSmartPointer<BipedAnim>& a_biped, DismemberedObjectArray& a_objects);  // callee at 0x3c5590
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();
    virtual void VirtualSlot01();
    virtual void VirtualSlot02();
    virtual void VirtualSlot03();
    virtual void VirtualSlot04();
    virtual void VirtualSlot05();
    virtual void VirtualSlot06();
    virtual void VirtualSlot07();
    virtual void VirtualSlot08();
    virtual void VirtualSlot09();
    virtual void VirtualSlot0A();
    virtual void VirtualSlot0B();
    virtual void VirtualSlot0C();
    virtual void VirtualSlot0D();
    virtual void VirtualSlot0E();
    virtual void VirtualSlot0F();
    virtual void VirtualSlot10();
    virtual void VirtualSlot11();
    virtual void VirtualSlot12();
    virtual void VirtualSlot13();
    virtual void VirtualSlot14();
    virtual void VirtualSlot15();
    virtual void VirtualSlot16();
    virtual void VirtualSlot17();
    virtual void VirtualSlot18();
    virtual void VirtualSlot19();
    virtual void VirtualSlot1A();
    virtual void VirtualSlot1B();
    virtual void VirtualSlot1C();
    virtual void VirtualSlot1D();
    virtual void VirtualSlot1E();
    virtual void VirtualSlot1F();
    virtual void VirtualSlot20();
    virtual void VirtualSlot21();
    virtual void VirtualSlot22();
    virtual void VirtualSlot23();
    virtual void VirtualSlot24();
    virtual void VirtualSlot25();
    virtual void VirtualSlot26();
    virtual void VirtualSlot27();
    virtual void VirtualSlot28();
    virtual void VirtualSlot29();
    virtual void VirtualSlot2A();
    virtual void VirtualSlot2B();
    virtual void VirtualSlot2C();
    virtual void VirtualSlot2D();
    virtual void VirtualSlot2E();
    virtual void VirtualSlot2F();
    virtual void VirtualSlot30();
    virtual void VirtualSlot31();
    virtual void VirtualSlot32();
    virtual void VirtualSlot33();
    virtual void VirtualSlot34();
    virtual void VirtualSlot35();
    virtual void VirtualSlot36();
    virtual void VirtualSlot37();
    virtual void VirtualSlot38();
    virtual void VirtualSlot39();
    virtual void VirtualSlot3A();
    virtual void VirtualSlot3B();
    virtual void VirtualSlot3C();
    virtual void VirtualSlot3D();
    virtual void VirtualSlot3E();
    virtual void VirtualSlot3F();
    virtual void VirtualSlot40();
    virtual void VirtualSlot41();
    virtual void VirtualSlot42();
    virtual void VirtualSlot43();
    virtual void VirtualSlot44();
    virtual void VirtualSlot45();
    virtual void VirtualSlot46();
    virtual void VirtualSlot47();
    virtual void VirtualSlot48();
    virtual void VirtualSlot49();
    virtual void VirtualSlot4A();
    virtual void VirtualSlot4B();
    virtual void VirtualSlot4C();
    virtual void VirtualSlot4D();
    virtual void VirtualSlot4E();
    virtual void VirtualSlot4F();
    virtual void VirtualSlot50();
    virtual void VirtualSlot51();
    virtual void VirtualSlot52();
    virtual void VirtualSlot53();
    virtual void VirtualSlot54();
    virtual void VirtualSlot55();
    virtual void VirtualSlot56();
    virtual void VirtualSlot57();
    virtual void VirtualSlot58();
    virtual void VirtualSlot59();
    virtual void VirtualSlot5A();
    virtual void VirtualSlot5B();
    virtual void VirtualSlot5C();
    virtual void VirtualSlot5D();
    virtual void VirtualSlot5E();
    virtual void VirtualSlot5F();
    virtual void VirtualSlot60();
    virtual void VirtualSlot61();
    virtual void VirtualSlot62();
    virtual void VirtualSlot63();
    virtual void VirtualSlot64();
    virtual void VirtualSlot65();
    virtual void VirtualSlot66();
    virtual void VirtualSlot67();
    virtual void VirtualSlot68();
    virtual void VirtualSlot69();
    virtual void VirtualSlot6A();
    virtual void VirtualSlot6B();
    virtual void VirtualSlot6C();
    virtual void VirtualSlot6D();
    virtual void VirtualSlot6E();
    virtual void VirtualSlot6F();
    virtual void VirtualSlot70();
    virtual void VirtualSlot71();
    virtual void VirtualSlot72();
    virtual void VirtualSlot73();
    virtual void VirtualSlot74();
    virtual void VirtualSlot75();
    virtual void VirtualSlot76();
    virtual void VirtualSlot77();
    virtual void VirtualSlot78();
    virtual void VirtualSlot79();
    virtual void VirtualSlot7A();
    virtual void VirtualSlot7B();
    virtual void VirtualSlot7C();
    virtual void VirtualSlot7D();
    virtual void VirtualSlot7E();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F

    std::uint8_t unk008[0x12];  // 08
    std::uint8_t formType;      // 1A
    std::uint8_t unk01B[0x25];  // 1B
    OBJ_REFR     data;  // 40
};

class Actor : public TESObjectREFR
{
public:
    TESNPC* GetActorBase() const { return static_cast<TESNPC*>(data.objectReference); }

    // The PDB prototype has only the actor; the listing takes the changed armour as well.
    void WornArmorChanged_14060CFD0(TESForm* a_changedItem);
};
static_assert(offsetof(Actor, data) == 0x40, "TESObjectREFR::data offset");
