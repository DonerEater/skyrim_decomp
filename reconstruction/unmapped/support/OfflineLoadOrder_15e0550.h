// Source exposure: mixed (the pinned image listing, its RTTI names; function names from the CrashLogger PDB table).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder: EXE_RTTI
// UI_element, UI_element::~UI_element: CRASHLOGGER_PDB(59818@2026.10.24)
// OfflineLoadOrder::~OfflineLoadOrder: the CrashLogger PDB table calls this function a constructor; it is the destructor, as it restores the class's own table first and ends in the base destructor
// Entry_15e0550, Entry_15e0550::Release, Array_15e0550, Array_15e0550::Clear, Array_15e0550::FreeEntries, Array_15e0550::ReleaseBlock: GUESS(low) STANDIN
// Release_10bd30, Release_15e6ae0, unk00, object, data, capacity, size, count, i, unk08, unk58, unk60, entries: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

void Release_10bd30(void* a_object);   // callee at 0x10bd30
void Release_15e6ae0(void* a_object);  // callee at 0x15e6ae0

// An entry that holds an object.
struct Entry_15e0550
{
    void Release()
    {
        if (object) {
            Release_10bd30(object);
        }
    }

    std::uint64_t unk00;   // 00
    void*         object;  // 08
};
static_assert(sizeof(Entry_15e0550) == 0x10, "Entry_15e0550 size");

// An array of entries. It has no destructor of its own; the owner empties it.
class Array_15e0550
{
public:
    void FreeEntries();   // callee at 0xce0ed0
    void ReleaseBlock();  // callee at 0x10bf00

    // Releases what the entries hold and gives up the storage.
    void Clear()
    {
        if (data) {
            Entry_15e0550* const entries = data;
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                entries[i].Release();
            }
            FreeEntries();
            size = 0;
        }
        ReleaseBlock();
    }

    Entry_15e0550* data;      // 00
    std::uint64_t  capacity;  // 08
    std::uint32_t  size;      // 10
};
static_assert(offsetof(Array_15e0550, size) == 0x10, "Array_15e0550::size offset");

class UI_element
{
public:
    virtual ~UI_element();

    std::uint8_t unk08[0x50];  // 08
};
static_assert(sizeof(UI_element) == 0x58, "UI_element size");

class OfflineLoadOrder : public UI_element
{
public:
    ~OfflineLoadOrder() override;  // compared: 0x15e0550

    void*         unk58;        // 58
    std::uint8_t  unk60[0x38];  // 60
    Array_15e0550 entries;      // 98
};
static_assert(offsetof(OfflineLoadOrder, unk58) == 0x58, "OfflineLoadOrder::unk58 offset");
static_assert(offsetof(OfflineLoadOrder, entries) == 0x98, "OfflineLoadOrder::entries offset");
