// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Release_eb2360: CRASHLOGGER_PDB(59818@2026.10.24); there BSStringPool::Release
// BSFixedString_eb1120, BSFixedString_eb1120::operator=, BSFixedString_eb1120::text, PooledEntry_eb1120, PooledEntry_eb1120::Chars, PooledEntry_eb1120::next, PooledEntry_eb1120::countAndFlags, PooledEntry_eb1120::unk0C, PooledEntry_eb1120::unk10, InsertPooledText_eb2bb0, g_crcTable_1a41960: GUESS(low) STANDIN
// a_string, a_entryOut, a_text, a_hash, a_length, a_handle, old, assigned, hash, length, p, c, entry: GUESS(low)
#pragma once

#include <cstdint>

// A pool entry: this header, followed by the characters.
struct PooledEntry_eb1120
{
    const char* Chars() const { return reinterpret_cast<const char*>(this + 1); }

    PooledEntry_eb1120* next;     // 00, in the same hash bucket
    std::uint32_t countAndFlags;  // 08, the reference count is in the low 15 bits
    std::uint32_t unk0C;          // 0C
    std::uint64_t unk10;          // 10
};
static_assert(sizeof(PooledEntry_eb1120) == 0x18, "entry header size");

// The word table the name hash walks, one entry per byte value.
extern const std::uint16_t g_crcTable_1a41960[256];

// Creates or takes the pool entry for the hashed text.
void InsertPooledText_eb2bb0(PooledEntry_eb1120** a_entryOut, const char* a_text, std::uint32_t a_hash,
                             std::uint32_t a_length);  // callee, declared only
// Drops the pool reference a handle held.
void Release_eb2360(const char** a_handle);  // callee, declared only

class BSFixedString_eb1120
{
public:
    BSFixedString_eb1120& operator=(const char* a_string);  // compared: 0xeb1120

    const char* text;  // 00
};
static_assert(sizeof(BSFixedString_eb1120) == 8, "one text pointer");
