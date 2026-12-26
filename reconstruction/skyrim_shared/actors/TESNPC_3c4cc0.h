// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESNPC_3c4cc0, Function3c4cc0, Shared_3c4cc0, refCount, unk04, unk08, SharedRef_3c4cc0, ptr, other, held, Form_3c4cc0, Function1ef880, Ref_3c4cc0, GetInventoryChanges_22b2c0, unk00, baseForm, Inventory_3c4cc0, AcceptWithType_237410, ItemVisitor_3c4cc0, Visit, entry, Visitor_3c4cc0, npc, ref, shared, extra, type, inventory, visitor, g_disabled_209c9c0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A shared object counted at its start; the last release destroys it.
struct Shared_3c4cc0
{
    ~Shared_3c4cc0();

    long refCount;               // 00
    std::uint32_t unk04;         // 04
    std::uint8_t unk08[0x2770];  // 08
};
static_assert(sizeof(Shared_3c4cc0) == 0x2778, "the shared object takes 0x2778 bytes");

// Holds one reference to a shared object.
struct SharedRef_3c4cc0
{
    SharedRef_3c4cc0(const SharedRef_3c4cc0& other) : ptr(other.ptr)
    {
        if (ptr) {
            // The count changes atomically across engine threads.
            _InterlockedIncrement(&ptr->refCount);
        }
    }
    ~SharedRef_3c4cc0()
    {
        Shared_3c4cc0* held = ptr;
        // The count changes atomically across engine threads.
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    Shared_3c4cc0* ptr;
};

struct Form_3c4cc0
{
    void* Function1ef880();
};

struct ItemVisitor_3c4cc0
{
    virtual ~ItemVisitor_3c4cc0() = default;
    virtual bool Visit(void* entry) = 0;
};

struct Inventory_3c4cc0
{
    void AcceptWithType_237410(ItemVisitor_3c4cc0* visitor, std::uint32_t type);
};

struct Ref_3c4cc0
{
    Inventory_3c4cc0* GetInventoryChanges_22b2c0();

    std::uint8_t unk00[0x40];
    Form_3c4cc0* baseForm;  // 40
};

struct TESNPC_3c4cc0;

struct Visitor_3c4cc0 : ItemVisitor_3c4cc0
{
    Visitor_3c4cc0(TESNPC_3c4cc0* npc, Ref_3c4cc0* ref, const SharedRef_3c4cc0& shared, void* extra) :
        npc(npc), ref(ref), shared(shared), extra(extra)
    {
    }
    bool Visit(void* entry) override;

    TESNPC_3c4cc0* npc;       // 08
    Ref_3c4cc0* ref;          // 10
    SharedRef_3c4cc0 shared;  // 18
    void* extra;              // 20
};

extern bool g_disabled_209c9c0;

struct TESNPC_3c4cc0
{
    void Function3c4cc0(Ref_3c4cc0* ref, const SharedRef_3c4cc0& shared, std::uint32_t type);
};
