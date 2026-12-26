// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function_11f0ec0, Object_11f0ec0, Holder_11f0ec0, Reset, Node_11f0ec0, key, value, next, Destroy, Table_11f0ec0, capacity, freeCount, freeIndex, entries, Clear, Insert, Stream_11f0ec0, ReadCount, ReadId, LoadBase, Registry_11f0ec0, Find, g_registry_11f0ec0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Object_11f0ec0;

struct Node_11f0ec0
{
    void Destroy(void* a_value);  // external: 0x11f1fd0

    Object_11f0ec0* key;  // 00
    std::uint32_t value;  // 08
    Node_11f0ec0* next;   // 10
};
static_assert(sizeof(Node_11f0ec0) == 0x18, "Node_11f0ec0 size");

struct Table_11f0ec0
{
    // Destroys every occupied node and marks the whole table free.
    void Clear()
    {
        if (entries) {
            Node_11f0ec0* node = entries;
            std::uint32_t remaining = capacity;
            while (remaining != 0) {
                --remaining;
                if (node->next) {
                    node->Destroy(&node->value);
                    node->next = nullptr;
                }
                ++node;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        freeIndex = capacity;
    }

    void Insert(Object_11f0ec0* const& a_key, const std::uint32_t& a_value, bool& a_inserted);  // external: 0x11f1c00

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t freeIndex;  // 0C
    std::uint8_t unk10[0x10]; // 10
    Node_11f0ec0* entries;    // 20
};
static_assert(offsetof(Table_11f0ec0, entries) == 0x20, "Table_11f0ec0::entries offset");

struct Holder_11f0ec0
{
    void Reset(bool a_full);  // external: 0x11f1980

    std::uint8_t unk00[0x20];  // 00
    Table_11f0ec0 table;       // 20
};

class Stream_11f0ec0
{
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual void Unknown02();
    virtual void Unknown03();
    virtual void ReadCount(std::uint32_t& a_out);  // 04
    virtual void Unknown05();
    virtual void Unknown06();
    virtual void Unknown07();
    virtual void Unknown08();
    virtual void Unknown09();
    virtual void Unknown10();
    virtual void Unknown11();
    virtual void ReadId(std::uint32_t& a_out);  // 0C

    void LoadBase(Holder_11f0ec0* a_holder);  // external: 0x11f1fe0
};

class Registry_11f0ec0
{
public:
    virtual void Unknown00();
    virtual void Unknown01();
    virtual Object_11f0ec0* Find(std::uint32_t a_id);  // 02
};

extern Registry_11f0ec0* g_registry_11f0ec0;  // external: 0x31ecc58

void Function_11f0ec0(Holder_11f0ec0& a_holder, Stream_11f0ec0& a_stream);  // compared: 0x11f0ec0
