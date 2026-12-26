// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class and member names from CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// WritableStringTable, WritableStringTable::WriteFixedString, stringArray, referenceMap, indexSize: CRASHLOGGER_PDB(59818@2026.10.24)
// FixedString14ab550, Storage14ab550, Entry14ab550, ScatterTable14ab550, ReferenceMap14ab550, Hash64_14ab550: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString14ab550
{
    std::uint64_t handle;  // 00
};

struct Storage14ab550
{
    // Writes a 16-bit string table index to storage and returns an error code (0 on success).
    std::uint32_t WriteUInt16(std::uint16_t a_value);  // callee at 0x9bb300

    // Writes a 32-bit string table index to storage and returns an error code (0 on success).
    std::uint32_t WriteUInt32(std::uint32_t a_value);  // callee at 0x9b0ce0
};

// Computes the 32-bit CRC hash of a 64-bit string handle.
void Hash64_14ab550(std::uint32_t& a_outHash, std::uint64_t a_value);  // callee at 0xce25f0

struct Entry14ab550
{
    std::uint64_t key;    // 00
    std::uint32_t value;  // 08
    std::uint32_t unk0C;  // 0C
    Entry14ab550* next;   // 10
};
static_assert(sizeof(Entry14ab550) == 0x18, "Entry14ab550 size");

struct ScatterTable14ab550
{
    // Looks up a fixed string handle in the chained scatter table and writes its value to a_outValue.
    bool GetAt(const FixedString14ab550& a_key, std::uint32_t& a_outValue) const
    {
        std::uint32_t hash;
        Hash64_14ab550(hash, a_key.handle);

        bool found = false;
        if (entries)
        {
            Entry14ab550* entry = &entries[hash & (capacity - 1)];
            if (entry->next)
            {
                do
                {
                    if (entry->key == a_key.handle)
                    {
                        a_outValue = entry->value;
                        found = true;
                    }
                    else
                    {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
    }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry14ab550* sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry14ab550* entries;    // 20
};
static_assert(offsetof(ScatterTable14ab550, capacity) == 0x04, "ScatterTable14ab550::capacity offset");
static_assert(offsetof(ScatterTable14ab550, sentinel) == 0x10, "ScatterTable14ab550::sentinel offset");
static_assert(offsetof(ScatterTable14ab550, entries) == 0x20, "ScatterTable14ab550::entries offset");

struct ReferenceMap14ab550
{
    std::uint64_t       unk00;  // 00
    ScatterTable14ab550 table;  // 08
};
static_assert(offsetof(ReferenceMap14ab550, table) == 0x08, "ReferenceMap14ab550::table offset");

class WritableStringTable
{
public:
    enum IndexSize : std::uint32_t
    {
        kIndex16 = 0,
        kIndex32 = 1,
    };

    // Writes a string index to storage using the table's configured index width.
    bool WriteIndex(Storage14ab550* a_storage, std::uint32_t a_index) const
    {
        bool ok = true;
        switch (indexSize)
        {
        case kIndex16:
            ok = (a_storage->WriteUInt16(static_cast<std::uint16_t>(a_index)) == 0);
            break;
        case kIndex32:
            ok = (a_storage->WriteUInt32(a_index) == 0);
            break;
        default:
            break;
        }
        return ok;
    }

    // Looks up a fixed string in the table and writes its index to storage at the configured width.
    bool WriteFixedString(Storage14ab550* a_storage, const FixedString14ab550& a_str);  // compared: 0x14ab550

    void*                stringArray;   // 00
    ReferenceMap14ab550* referenceMap;  // 08
    IndexSize            indexSize;     // 10
    std::uint32_t        unk14;         // 14
};
static_assert(sizeof(WritableStringTable) == 0x18, "WritableStringTable size");
