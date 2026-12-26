// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SaveStorageWrapper_63a530::WriteFile: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveStorageWrapper_63a530, Reserve_2fec00, unk00, memory, useMemory, unk19, file: GUESS(low) STANDIN
// SaveMemory_63a530, Append, a_data, a_size, start, capacity, cursor, SaveFile_63a530, unk00, unk0C, write, a_file, componentSize, target, count, result: GUESS(low) STANDIN
// absoluteCurrentPos, a_componentSizes, a_numComponents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from NiBinaryStream there, whose write callback has the same form
// memcpy_s, a_dest, a_destSize, a_src, a_count: the C runtime function
#pragma once

#include <cstddef>
#include <cstdint>

// The C runtime's bounded copy; an external function here.
extern "C" int memcpy_s(void* a_dest, std::size_t a_destSize, const void* a_src, std::size_t a_count);

// An in-memory save buffer.
struct SaveMemory_63a530
{
    // Copy bytes in at the cursor and move past them.
    void Append(const void* a_data, std::size_t a_size)
    {
        memcpy_s(cursor, start + capacity - cursor, a_data, a_size);
        cursor += a_size;
    }

    std::uint8_t* start;        // 00
    std::size_t capacity;    // 08
    std::uint8_t* cursor;       // 10
};

// A save file written through a callback.
struct SaveFile_63a530
{
    std::uint8_t unk00[0x8];   // 00
    std::uint32_t absoluteCurrentPos;  // 08
    std::uint8_t unk0C[0xC];   // 0C
    std::uint32_t (*write)(SaveFile_63a530* a_file, const void* a_data, std::uint32_t a_size, std::uint32_t* a_componentSizes,
                           std::uint32_t a_numComponents);  // 18
};

// A partial view of the save storage wrapper.
struct SaveStorageWrapper_63a530
{
    std::uint32_t WriteFile(std::uint32_t a_size, const void* a_data);  // compared: 0x63a530
    std::uint32_t Reserve_2fec00(std::size_t a_size);

    std::uint8_t unk00[0x10];      // 00
    SaveMemory_63a530* memory;     // 10
    bool useMemory;                // 18
    std::uint8_t unk19[0x7];       // 19
    SaveFile_63a530* file;         // 20
};
