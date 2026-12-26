// Source exposure: mixed (2013 map names; run-time type information; community headers; CrashLogger PDB names, and its layouts through BSTArray_ce0cb0.h; sibling decompilation code through AutoMemContext.h; names from a sibling symbol file through bhkAabbPhantom_1083610.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the declarations of BGSWaterUpdateI and bshkAutoWater repeat those of the merged bhkAutoWater_526540.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSWaterUpdateI, bshkAutoWater, bhkAutoWater: EXE_RTTI
// BGSWaterCollisionManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// flags, trackedBodies, next, waterType: CRASHLOGGER_PDB(59818@2026.10.24); these and the three names below as in the merged skyrim_shared/world/BGSWaterCollisionManager_525280.h
// RefInWater, ActionArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// currents: GUESS(low)
// BSCurrent, TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// entry, first, found, ClearTrackedRefs, a_cinfo, BGSWaterUpdateI::Unk_01, BGSWaterUpdateI::Unk_06, bshkAutoWater::Unk_01: GUESS(low)
// Update: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/world/BGSWaterCollisionManager_526290.h
// ShouldUpdate, OnUpdateCamera, a_deltaTime: GUESS(low); the first two are named as in the merged skyrim_shared/forms/BGSWaterUpdateI_525200.h
// bhkAabbPhantom, hkpAabbPhantom: EXE_RTTI; hkpAabbPhantom is a partial view
// hkReferencedObject: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// hkMemoryRouter, hkMemoryRouter::heap, hkpAabbPhantom::aabb: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged CinfoTransform.h and bhkAabbPhantom_1083610.h
// hkAabb, min, max: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; as in the merged bhkRigidBody.h
// bhkAabbPhantomCinfo, bhkAabbPhantomCinfo::aabb, unk00, unk10, instanceCount, a_filter: GUESS(low); as in the merged bhkAabbPhantom_1083610.h, which stands on the merged bhkRigidBody.h, where the wrappers have no constructors
// overlappingCollidables, orderDirty: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged hkpAabbPhantom_b4eba0.h
// hkpCollidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray, hkBool: from hkArray.h and hkBool.h, labelled there
// bhkAutoWater::Build: GUESS(low); the steps of Unk_2E, which the merged bhkAutoWater_526540.cpp compares, expanded in the constructor
// hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject::removeReference: SYMBOLS(tesv-2013-map)
// g_hkMemoryRouterTlsSlot, kPhantomMemoryContext, kWaterFilter: GUESS(low); as in the merged CinfoTransform.h and bhkAutoWater_526540.cpp
// bhkPhantom: from bhkSimpleShapePhantom_1087940.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../bscore/BSTArray_ce0cb0.h"
#include "bhkSimpleShapePhantom_1087940.h"
#include "hkArray.h"
#include "hkBool.h"
#include "hkMemoryAllocator_aaa830.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view of hkMemoryRouter: only the heap allocator at 0x58 is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // data at 0x325a844

// The allocation context of phantoms.
const std::uint32_t kPhantomMemoryContext = 0x34;

struct hkAabb
{
    __m128 min;  // 00
    __m128 max;  // 10
};

// The settings of a box phantom. Partial view: what stands before the box is not declared in detail.
struct bhkAabbPhantomCinfo
{
    __m128 unk00[3];  // 00
    hkAabb aabb;      // 30
};
static_assert(offsetof(bhkAabbPhantomCinfo, aabb) == 0x30, "bhkAabbPhantomCinfo::aabb offset");

class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();  // 00

    void removeReference();  // callee at 0xaa2770

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

class hkpCollidable;

// Havok's phantom with the form of a box.
class hkpAabbPhantom : public hkReferencedObject
{
public:
    hkpAabbPhantom(const hkAabb& a_aabb, std::uint32_t a_filter);  // callee at 0xb4e380
    ~hkpAabbPhantom() override;

    // Takes the block from the thread's memory router and notes its size in the object.
    static void* operator new(std::size_t a_size)
    {
        hkMemoryRouter*     router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        hkReferencedObject* object = static_cast<hkReferencedObject*>(router->heap->BlockAlloc(static_cast<int>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }

    static void operator delete(void* a_object, std::size_t a_size)
    {
        hkMemoryRouter* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        router->heap->BlockFree(a_object, static_cast<int>(a_size));
    }

    std::uint64_t           unk10[0x1C];             // 10; what hkpWorldObject and hkpPhantom hold, the bases left out here
    hkAabb                  aabb;                    // F0
    hkArray<hkpCollidable*> overlappingCollidables;  // 110
    hkBool                  orderDirty;              // 120
};
static_assert(offsetof(hkpAabbPhantom, aabb) == 0xF0, "hkpAabbPhantom::aabb offset");
static_assert(offsetof(hkpAabbPhantom, orderDirty) == 0x120, "hkpAabbPhantom::orderDirty offset");
static_assert(sizeof(hkpAabbPhantom) == 0x130, "the allocation size the wrapper requests");

// The engine's wrapper of a box phantom.
class bhkAabbPhantom : public bhkPhantom
{
public:
    // Counts one more instance and clears the flag.
    bhkAabbPhantom()
    {
        ++instanceCount;
        unk28 = false;
    }

    void      Unk_2E(bhkCinfo* a_cinfo) override;  // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;    // 2F

    static std::uint32_t instanceCount;
};

class TESWaterForm;

namespace BSCurrent
{
    class ActionArray;
}

namespace BGSWaterCollisionManager
{
    struct RefInWater;

    // Something in water that the game updates; all of them are in one list.
    class BGSWaterUpdateI
    {
    public:
        // Adds the object to the front of the list unless the list has it already.
        BGSWaterUpdateI() : flags(0), next(nullptr), waterType(nullptr), currents(nullptr)
        {
            BGSWaterUpdateI* entry = first;
            bool             found = false;
            while (entry && !found) {
                if (entry == this) {
                    found = true;
                } else {
                    entry = entry->next;
                }
            }
            if (!found) {
                next = first;
                first = this;
            }
        }

        virtual ~BGSWaterUpdateI();              // 00
        virtual void Unk_01() = 0;               // 01
        virtual bool ShouldUpdate() = 0;         // 02
        virtual void OnUpdateCamera();           // 03
        virtual void Update(float a_deltaTime);  // 04
        virtual void ClearTrackedRefs();         // 05
        virtual bool Unk_06();                   // 06

        static BGSWaterUpdateI* first;  // data at 0x3203ff8

        std::uint32_t                flags;          // 08
        BSTArray_ce0cb0<RefInWater*> trackedBodies;  // 10
        BGSWaterUpdateI*             next;           // 28
        TESWaterForm*                waterType;      // 30
        BSCurrent::ActionArray*      currents;       // 38
    };
    // CrashLogger has one more pointer at 0x40; the allocation of bshkAutoWater in the image leaves no room for it.
    static_assert(sizeof(BGSWaterUpdateI) == 0x40, "BGSWaterUpdateI size");

    // A box in which things float on water.
    class bshkAutoWater : public hkpAabbPhantom, public BGSWaterUpdateI
    {
    public:
        using hkpAabbPhantom::hkpAabbPhantom;

        ~bshkAutoWater() override;  // 00

        void Unk_01() override;                   // 01
        bool ShouldUpdate() override;             // 02
        void Update(float a_deltaTime) override;  // 04
    };
    static_assert(sizeof(bshkAutoWater) == 0x170, "the allocation size the wrapper requests");

    // The engine's wrapper of the box.
    class bhkAutoWater : public bhkAabbPhantom
    {
    public:
        explicit bhkAutoWater(bhkCinfo* a_cinfo);  // compared: 0x5263a0

        void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, 0x526540

    private:
        // Makes the Havok box and lets the wrapper own it.
        void Build(bhkCinfo* a_cinfo);
    };
}
