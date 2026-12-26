// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESBoundObject, TESObjectARMO, BGSBipedObjectForm: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1e0ea0, ListEntry1e0ea0, EntryList1e0ea0, ScoreItem1e0ea0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESBoundObject {
public:
    virtual void VirtualAnchor00();
};

class BGSBipedObjectForm {
public:
    bool FillsBipedSlot(std::int32_t a_slot) const;
};

class TESObjectARMO : public TESBoundObject {
public:
    std::uint8_t unk08[0x1A8];
    BGSBipedObjectForm biped1B0;
};
static_assert(offsetof(TESObjectARMO, biped1B0) == 0x1B0, "TESObjectARMO::biped1B0");

struct ListEntry1e0ea0 {
    std::uint8_t unk00[0x08];
    TESBoundObject* form08;
};
static_assert(offsetof(ListEntry1e0ea0, form08) == 0x08, "ListEntry1e0ea0::form08");

struct EntryList1e0ea0 {
    std::uint8_t unk00[0x08];
    ListEntry1e0ea0** entries08;
    std::uint32_t count10;
};
static_assert(offsetof(EntryList1e0ea0, entries08) == 0x08, "EntryList1e0ea0::entries08");
static_assert(offsetof(EntryList1e0ea0, count10) == 0x10, "EntryList1e0ea0::count10");

float ScoreItem1e0ea0(void* a_actor, TESObjectARMO* a_item);

// Returns the highest-scoring armor in a_list that fills a_slot for a_actor.
TESObjectARMO* Function1e0ea0(
    EntryList1e0ea0* a_list,
    void* a_actor,
    std::int32_t a_slot);  // compared: 0x1e0ea0
