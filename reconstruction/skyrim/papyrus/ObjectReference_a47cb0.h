// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: the native is adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141400000_c_f4.cpp:287
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:30290 resembles NiAVObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402a0000_f_f4.cpp:78 resembles NiAVObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:30291 resembles NiAVObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_0_o2.cpp:512 resembles NiAVObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// papyrus::ObjectReference::PlayTerrainEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTerrainEffect, NiAVObject, NiAVObject::IncRefCount, NiAVObject::DecRefCount, NiAVObject::DeleteThis: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiAVObject::GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim/controls/NPCAttachHandler_7cee40.h
// GetCollisionFilterInfo690be0: GUESS(low); CommonLibSSE-NG calls it Actor::GetCollisionFilterInfo, here it is a plain function
// CollisionFilter, CollisionFilter::layerAndFlags, CollisionFilter::systemGroup, BSTerrainEffect::SetUp, BSTerrainEffect::SetFollowNode4b7590, BSTerrainEffect::root, BSTempEffectManager, BSTempEffectManager::AddEffect, g_tempEffectManager219e570, NiAVObject::refCount, kText19ab868, local and parameter names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "DelayFunctor_a48340.h"
#include "../../bscore/BSFixedString.h"

extern const char kText19ab868[];

class NiAVObject
{
public:
    virtual ~NiAVObject();      // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    static NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);  // compared callee: 0xfddac0

    long refCount;  // 08
};
static_assert(offsetof(NiAVObject, refCount) == 0x08, "NiAVObject::refCount offset");

// An effect on the ground under a reference.
class BSTerrainEffect
{
public:
    BSTerrainEffect();           // compared callee: 0x4b6ec0
    virtual ~BSTerrainEffect();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual bool SetUp(const char* a_model, const ObjectRefHandle* a_target, std::uint32_t a_systemGroup);  // 36

    void SetFollowNode4b7590(NiAVObject* a_node);  // compared callee: 0x4b7590

    // Takes the effect's memory from the engine heap.
    static void* operator new(std::size_t a_bytes)
    {
        return GetMemoryManager()->Allocate(static_cast<std::uint32_t>(a_bytes), 0, false);
    }

    std::uint8_t  unk08[0x80];  // 08
    NiAVObject*   root;         // 88
    std::uint8_t  unk90[0x28];  // 90
};
static_assert(offsetof(BSTerrainEffect, root) == 0x88, "BSTerrainEffect::root offset");
static_assert(sizeof(BSTerrainEffect) == 0xB8, "BSTerrainEffect size");

class BSTempEffectManager
{
public:
    void AddEffect(BSTerrainEffect* a_effect);  // compared callee: 0x784ad0
};

extern BSTempEffectManager* g_tempEffectManager219e570;

struct CollisionFilter
{
    std::uint16_t layerAndFlags;  // 00
    std::uint16_t systemGroup;    // 02
};

CollisionFilter* GetCollisionFilterInfo690be0(Actor* a_actor, CollisionFilter* a_out);  // compared callee: 0x690be0

namespace papyrus
{
    class ObjectReference
    {
    public:
        static void PlayTerrainEffect(VM* a_vm, std::uint32_t a_stackId, TESObjectREFR* a_self, const BSFixedString& a_model, const BSFixedString& a_nodeName);
    };
}
