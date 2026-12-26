// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkMemoryAllocator_aaa830.h, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryRouter1107890, MemoryRouter1107890::temp: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view of hkMemoryRouter, the member spelled in lower case
// MemoryRouter1107890::unk00, g_hkMemoryRouterTlsSlot, GetTempAllocator: GUESS(low); the slot as in bshavok/CinfoTransform.h
// CreateRowTable1107890, RowTable1107890, TableRow1107890, RelativePointer1107890, RelativeArray1107890: GUESS(low) STANDIN; no name in the image, the use of the rows is not known
// rowCount, usedRows, rowBytes, Rows, kRowEntryBytes, entries, begin, size, capacity, offset, Set, Init, unk00, unk0C, unk10, unk1C: GUESS(low) STANDIN
// a_rowCount, a_entriesPerRow, a_target, a_storage, a_bytes, a_entryBytes, table, row, entryBytes, tableBytes, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMemoryAllocator_aaa830.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view of hkMemoryRouter: only the allocator at 0x50 is reached here.
struct MemoryRouter1107890
{
    std::uint8_t       unk00[0x50];  // 00
    hkMemoryAllocator* temp;         // 50
};
static_assert(offsetof(MemoryRouter1107890, temp) == 0x50, "temp offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // rva: 0x325a844

// The allocator for short-lived blocks of the calling thread.
inline hkMemoryAllocator& GetTempAllocator()
{
    return *static_cast<MemoryRouter1107890*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->temp;
}

// A pointer kept as the distance from its own place, so that the block around it can move.
struct RelativePointer1107890
{
    // Points at a_target.
    void Set(void* a_target)
    {
        offset = static_cast<int>(static_cast<std::uint8_t*>(a_target) - reinterpret_cast<std::uint8_t*>(this));  // the distance is in bytes
    }

    int offset;  // 00
};

// An array whose storage lies in the same block.
struct RelativeArray1107890
{
    // Starts empty, with room for a_bytes bytes at a_storage.
    void Set(void* a_storage, int a_bytes)
    {
        begin.Set(a_storage);
        size = 0;
        capacity = a_bytes;
    }

    RelativePointer1107890 begin;     // 00
    int                    size;      // 04
    int                    capacity;  // 08
};

// The bytes one entry of a row takes; what an entry holds is not known.
static const int kRowEntryBytes = 0x20;

// The head of a row. The entries follow it in the same block.
struct TableRow1107890
{
    // Starts without entries; a_entryBytes bytes are free behind the head.
    void Init(int a_entryBytes) { entries.Set(this + 1, a_entryBytes); }

    std::uint64_t        unk00[2];  // 00
    RelativeArray1107890 entries;   // 10
    std::uint32_t        unk1C;     // 1C
};
static_assert(offsetof(TableRow1107890, entries) == 0x10, "entries offset");
static_assert(sizeof(TableRow1107890) == 0x20, "TableRow1107890 size");

// The head of the table. One pointer per row follows it in the same block.
struct RowTable1107890
{
    // The row pointers behind the head.
    TableRow1107890** Rows() { return reinterpret_cast<TableRow1107890**>(this + 1); }

    int           rowCount;   // 00
    int           usedRows;   // 04
    int           rowBytes;   // 08
    std::uint32_t unk0C;      // 0C
    std::uint64_t unk10[2];   // 10
};
static_assert(sizeof(RowTable1107890) == 0x20, "RowTable1107890 size");

// Builds a table of a_rowCount empty rows, each with room for a_entriesPerRow entries.
RowTable1107890* CreateRowTable1107890(int a_rowCount, int a_entriesPerRow);  // compared: 0x1107890
