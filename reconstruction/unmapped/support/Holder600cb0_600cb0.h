// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Holder600cb0, HolderBase600cb0, RecordArray600cb0, DestroyRange, a_count, a_index, g_instance3211b68, g_object3211b58, records, unk00, unk20: GUESS(low)
// Obj603420: from Obj603420.h, labelled there
// NiPointer, NiRefObject: from NiPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"
#include "Obj603420.h"

class Holder600cb0;

extern NiPointer<NiRefObject> g_object3211b58;    // data at 0x3211b58
extern Holder600cb0*          g_instance3211b68;  // data at 0x3211b68

// Clears the pointer to the instance when an instance goes away.
class HolderBase600cb0
{
public:
    ~HolderBase600cb0() { g_instance3211b68 = nullptr; }
};

// An array of records; what they hold is not known.
class RecordArray600cb0 : public Obj603420::HeapAllocator, public Obj603420::ArrayBase
{
public:
    // Destroys the records and frees the storage.
    ~RecordArray600cb0()
    {
        if (data) {
            DestroyRange(0, size);
            Deallocate();
            size = 0;
        }
    }

    void DestroyRange(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x6039d0
};
static_assert(sizeof(RecordArray600cb0) == 0x18, "RecordArray600cb0 size");

class Holder600cb0 : public HolderBase600cb0
{
public:
    ~Holder600cb0();  // compared: 0x600cb0

    std::uint64_t                unk00;    // 00
    RecordArray600cb0            records;  // 08
    Obj603420::OuterArray603420  unk20;    // 20
};
static_assert(offsetof(Holder600cb0, records) == 0x08, "Holder600cb0::records offset");
static_assert(offsetof(Holder600cb0, unk20) == 0x20, "Holder600cb0::unk20 offset");
