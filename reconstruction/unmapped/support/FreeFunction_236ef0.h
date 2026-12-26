// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an equipped inventory entry lookup by biped slot.
// Function236ef0, ScopedTlsContext_236ef0, BipedForm_236ef0, BoundObject_236ef0, ExtraDataList_236ef0, ExtraNode_236ef0, InventoryEntryData_236ef0, EntryNode_236ef0, InventoryChanges_236ef0, g_tlsContext_236ef0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsContext_236ef0;

struct ScopedTlsContext_236ef0 {
    std::uint32_t saved;

    explicit ScopedTlsContext_236ef0(std::uint32_t a_next) : saved(g_tlsContext_236ef0) {
        g_tlsContext_236ef0 = a_next;
    }

    ~ScopedTlsContext_236ef0() {
        g_tlsContext_236ef0 = saved;
    }
};

struct BipedForm_236ef0 {
    bool FillsBipedSlot(std::uint32_t a_slot) const;
};

struct BoundObject_236ef0 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint16_t unk18;
    std::uint8_t formType;

    BipedForm_236ef0* GetBipedObjectForm();
};

struct ExtraDataList_236ef0 {
    bool HasTemporaryFlag();
    bool IsWorn(bool a_eitherHand, bool a_leftOnly);
};

struct ExtraNode_236ef0 {
    ExtraDataList_236ef0* item;
    ExtraNode_236ef0* next;
};

struct InventoryEntryData_236ef0 {
    BoundObject_236ef0* object;
    ExtraNode_236ef0* extraLists;
    std::int32_t countDelta;

    void NormalizeExtraLists(void* a_owner, bool a_arg2, bool a_arg3);
};

struct EntryNode_236ef0 {
    InventoryEntryData_236ef0* item;
    EntryNode_236ef0* next;
};

struct InventoryChanges_236ef0 {
    EntryNode_236ef0* entryList;
};

InventoryEntryData_236ef0* Function236ef0(
    InventoryChanges_236ef0* a_self,
    std::uint32_t a_slot,
    bool a_armorOnly);
