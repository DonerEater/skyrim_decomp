// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxASCharacter, StringNode, StringTable, PropertyEntry, PropertyPair, PropertyTable, g_propertyEntries20cd0b0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct StringNode
{
    std::uint8_t unk00[0x10]; // 00
    std::uint32_t refCount;   // 10
    std::uint32_t hash;       // 14

    void Release();
};

class StringTable
{
public:
    StringNode* CreateNode(const char* str, std::size_t len, std::uint32_t flags);
};

struct PropertyEntry
{
    const char* name;    // 00
    std::uint8_t id;     // 08
    std::uint8_t unk09[3];
    std::uint8_t isFlag; // 0C
    std::uint8_t unk0D[3];
};

extern const PropertyEntry g_propertyEntries20cd0b0[];

struct PropertyPair
{
    StringNode** name;
    std::uint8_t* id;
};

struct PropertyTableStorage
{
    std::uint64_t size; // 00
};

struct PropertyTable
{
    PropertyTableStorage* storage; // 00

    void Reserve(const void* heapAddr, std::uint64_t count);
    void Set(const void* heapAddr, const PropertyPair* pair, std::uint32_t hash);
};

class GFxASCharacter
{
public:
    void Functiond35bc0();

    std::uint8_t unk000[0x4F8]; // 000
    StringTable* stringTable;   // 4F8
    std::uint8_t unk500[0x60];  // 500
    PropertyTable properties;   // 560
};
