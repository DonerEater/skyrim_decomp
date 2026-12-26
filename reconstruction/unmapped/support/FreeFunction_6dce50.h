// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an actor slot-unequip routine iterating a scrap array of form/extra pairs.
// Function6dce50, CollectItems_6dce50, UnequipSpecial_6dce50, UnequipItem_6dce50, Manager_6dce50, Inventory_6dce50, Actor_6dce50, Slot_6dce50, Form_6dce50, Extra_6dce50, Pair_6dce50, ScrapAlloc_6dce50, ArrayBase_6dce50, ScrapArray_6dce50: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

struct Manager_6dce50;
struct Inventory_6dce50;
struct Slot_6dce50;
struct Extra_6dce50;

struct Actor_6dce50 {
    std::uint64_t unk00[0x1F];
    Inventory_6dce50* invF8;
};

static_assert(offsetof(Actor_6dce50, invF8) == 0xF8, "Actor_6dce50::invF8 offset");

struct Form_6dce50 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};

static_assert(offsetof(Form_6dce50, formType1A) == 0x1A, "Form_6dce50::formType1A offset");

struct Pair_6dce50 {
    Form_6dce50* form00;
    Extra_6dce50* extra08;
};

static_assert(sizeof(Pair_6dce50) == 0x10, "Pair_6dce50 size");

struct ScrapAlloc_6dce50 {
    void* heap00 = nullptr;
    Pair_6dce50* data08 = nullptr;
    std::uint32_t cap10 = 0;

    void Deallocate();
};

static_assert(offsetof(ScrapAlloc_6dce50, data08) == 0x08, "ScrapAlloc_6dce50::data08 offset");
static_assert(offsetof(ScrapAlloc_6dce50, cap10) == 0x10, "ScrapAlloc_6dce50::cap10 offset");

struct ArrayBase_6dce50 {
    std::uint32_t size00;

    ArrayBase_6dce50();
    ~ArrayBase_6dce50();
};

struct ScrapArray_6dce50 : ScrapAlloc_6dce50, ArrayBase_6dce50 {
    ~ScrapArray_6dce50() {
        if (data08 != nullptr) {
            Deallocate();
            size00 = 0;
        }
    }

    Pair_6dce50* Begin() {
        return size00 == 0 ? nullptr : data08;
    }

    Pair_6dce50* End() {
        return size00 == 0 ? nullptr : data08 + size00;
    }
};

static_assert(offsetof(ScrapArray_6dce50, size00) == 0x18, "ScrapArray_6dce50::size00 offset");

void CollectItems_6dce50(Inventory_6dce50* a_inv, Slot_6dce50* a_slot, ScrapArray_6dce50* a_out);
void UnequipSpecial_6dce50(
    Manager_6dce50* a_mgr,
    Actor_6dce50* a_actor,
    Form_6dce50* a_form,
    Extra_6dce50* a_extra);
void UnequipItem_6dce50(
    Manager_6dce50* a_mgr,
    Actor_6dce50* a_actor,
    Form_6dce50* a_form,
    void* a_arg4,
    std::uint32_t a_count,
    Extra_6dce50* a_extra,
    bool a_flag,
    bool a_arg8,
    bool a_arg9,
    bool a_arg10,
    void* a_arg11);

void Function6dce50(Manager_6dce50* a_mgr, Actor_6dce50* a_actor, Slot_6dce50* a_slot, bool a_flag);
