// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function_733ff0, Writer_733ff0, Entry_733ff0, Owner_733ff0, Table_733ff0, Part_733ff0, WriteTag_733ff0, FindTable_733ff0: GUESS(low)
// IndexOf_733ff0, WriteBytes_733ff0, Save_733ff0, Function_733ff0 member and method names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Owner_733ff0;
struct Table_733ff0;

// The stream the entries are written to.
struct Writer_733ff0
{
    virtual void          Unk00();
    virtual void          Unk01();
    virtual void          Unk02();
    virtual Owner_733ff0* GetOwner();
};

struct Owner_733ff0
{
    std::uint8_t unk00[0x70];
    std::uint8_t tables[8];  // 70
};

// A sub record that writes itself.
struct Part_733ff0
{
    void* data;  // 00
};

// One node of the list being saved.
struct Entry_733ff0
{
    Entry_733ff0* next;       // 00
    void*         key;        // 08
    Part_733ff0   part;       // 10
    std::uint8_t  unk18[0x28];
    std::uint8_t  flag;       // 40
};

void          WriteTag_733ff0(Writer_733ff0* writer, void* key, std::uint32_t mode);
Table_733ff0* FindTable_733ff0(void* tables);
std::int32_t  IndexOf_733ff0(Table_733ff0* table, void* key, void* data);
void          WriteBytes_733ff0(Writer_733ff0* writer, const void* source, std::uint32_t size, std::uint32_t unit, std::uint32_t flags);
void          Save_733ff0(Part_733ff0* part, Writer_733ff0* writer);

std::uint32_t Function_733ff0(Entry_733ff0* entry, Writer_733ff0* writer);
