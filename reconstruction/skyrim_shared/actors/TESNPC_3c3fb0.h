// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESNPC_3c3fb0, VisitWornItemsForBiped: GUESS(low) STANDIN
// BipedAnim_3c3fb0, refCount, unk04, BipedAnimPtr_3c3fb0, ptr: GUESS(low) STANDIN
// TESForm_3c3fb0, Lookup_1ef880, TESObjectREFR_3c3fb0, GetInventoryChanges, baseObject, unk00: GUESS(low) STANDIN
// InventoryChanges_3c3fb0, VisitWornItems, ItemVisitor_3c3fb0, Visit, WornItemVisitor_3c3fb0, npc, ref, biped, lookup: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BipedAnim_3c3fb0
{
    ~BipedAnim_3c3fb0();

    long refCount;  // 00
    std::uint8_t unk04[0x2774];
};
static_assert(sizeof(BipedAnim_3c3fb0) == 0x2778, "BipedAnim_3c3fb0 size");

// Holds one counted reference to a biped.
struct BipedAnimPtr_3c3fb0
{
    BipedAnimPtr_3c3fb0(const BipedAnimPtr_3c3fb0& other) : ptr(other.ptr)
    {
        if (ptr) {
            // Counts change atomically across threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~BipedAnimPtr_3c3fb0()
    {
        BipedAnim_3c3fb0* held = ptr;
        // Counts change atomically across threads.
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    BipedAnim_3c3fb0* ptr;  // 00
};

struct TESForm_3c3fb0
{
    void* Lookup_1ef880();
};

struct InventoryChanges_3c3fb0;

struct TESObjectREFR_3c3fb0
{
    InventoryChanges_3c3fb0* GetInventoryChanges();

    std::uint8_t unk00[0x40];
    TESForm_3c3fb0* baseObject;  // 40
};

struct TESNPC_3c3fb0;

struct ItemVisitor_3c3fb0
{
    virtual ~ItemVisitor_3c3fb0() {}
    virtual bool Visit(void* entry);
};

// Worn-item visitor carrying the npc, the reference, the biped and the looked-up value.
struct WornItemVisitor_3c3fb0 : ItemVisitor_3c3fb0
{
    WornItemVisitor_3c3fb0(TESNPC_3c3fb0* a_npc, TESObjectREFR_3c3fb0* a_ref, const BipedAnimPtr_3c3fb0& a_biped, void* a_lookup) :
        npc(a_npc), ref(a_ref), biped(a_biped), lookup(a_lookup)
    {
    }

    bool Visit(void* entry) override;

    TESNPC_3c3fb0* npc;          // 08
    TESObjectREFR_3c3fb0* ref;   // 10
    BipedAnimPtr_3c3fb0 biped;   // 18
    void* lookup;                // 20
};

struct InventoryChanges_3c3fb0
{
    void VisitWornItems(ItemVisitor_3c3fb0& visitor);
};

struct TESNPC_3c3fb0
{
    void VisitWornItemsForBiped(TESObjectREFR_3c3fb0* ref, const BipedAnimPtr_3c3fb0& biped);  // compared: 0x3c3fb0
};
