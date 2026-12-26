// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6092d0, Manager_6092d0, Entry_6092d0, Service_6092d0, Key_6092d0, FixedStr_6092d0, HeapAlloc_6092d0, ArrayBase_6092d0, StringArray_6092d0, g_21a36f8, Lookup_609e40, Query_a6a800, ProcessNames_60a220, CheckKey_125b1d0, ProcessEntry_60a720, Remove_60a120, Notify_a682f0, Free, Clear, field00, field04, str08, len10, cap12, str18, len20, cap22, data, capacity, size, a_other, a_self, a_key, a_svc, a_names, a_entry, a_flag, item, count, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Manager_6092d0;
struct Entry_6092d0;
struct Service_6092d0;

struct Key_6092d0
{
    Key_6092d0(const Key_6092d0& a_other);  // rva: 0x584b00
    ~Key_6092d0();                          // rva: 0x125ad10

    std::uint32_t field00;  // 00
    std::uint32_t field04;  // 04
    const char*   str08;    // 08
    std::uint16_t len10;    // 10
    std::uint16_t cap12;    // 12
    const char*   str18;    // 18
    std::uint16_t len20;    // 20
    std::uint16_t cap22;    // 22
};
static_assert(sizeof(Key_6092d0) == 0x28, "Key_6092d0 size");

class FixedStr_6092d0
{
public:
    ~FixedStr_6092d0();  // rva: 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedStr_6092d0) == 0x08, "FixedStr_6092d0 size");

class HeapAlloc_6092d0
{
public:
    HeapAlloc_6092d0();   // rva: 0xce0cb0
    ~HeapAlloc_6092d0();  // rva: 0xce0f30

    void Free();          // rva: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(HeapAlloc_6092d0) == 0x10, "HeapAlloc_6092d0 size");

class ArrayBase_6092d0
{
public:
    ArrayBase_6092d0();   // rva: 0xce0970
    ~ArrayBase_6092d0();  // rva: 0xce0ca0

    std::uint32_t size;  // 00
};
static_assert(sizeof(ArrayBase_6092d0) == 0x04, "ArrayBase_6092d0 size");

class StringArray_6092d0 : public HeapAlloc_6092d0, public ArrayBase_6092d0
{
public:
    StringArray_6092d0() = default;

    ~StringArray_6092d0()
    {
        Clear();
    }

    // Destroys all fixed-string elements and releases the backing heap storage.
    void Clear()
    {
        if (data) {
            FixedStr_6092d0*    item = static_cast<FixedStr_6092d0*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~FixedStr_6092d0();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(StringArray_6092d0) == 0x18, "StringArray_6092d0 size");

extern Service_6092d0* g_21a36f8;  // rva: 0x21a36f8

Entry_6092d0* Lookup_609e40(Manager_6092d0* a_self, Key_6092d0 a_key);                                       // rva: 0x609e40
std::uint32_t Query_a6a800(Service_6092d0* a_svc, const Key_6092d0* a_key, StringArray_6092d0* a_names);     // rva: 0xa6a800
std::uint32_t ProcessNames_60a220(Manager_6092d0* a_self, StringArray_6092d0* a_names);                      // rva: 0x60a220
bool          CheckKey_125b1d0(Key_6092d0 a_key);                                                            // rva: 0x125b1d0
std::uint32_t ProcessEntry_60a720(Manager_6092d0* a_self, Entry_6092d0* a_entry);                            // rva: 0x60a720
void          Remove_60a120(Manager_6092d0* a_self, Entry_6092d0* a_entry);                                  // rva: 0x60a120
void          Notify_a682f0(Service_6092d0* a_svc, Key_6092d0 a_key);                                        // rva: 0xa682f0

// Processes a keyed item via queried names or its existing entry, optionally notifying g_21a36f8, and returns 0 or 7.
std::uint32_t Function6092d0(Manager_6092d0* a_self, Key_6092d0 a_key, bool a_flag);  // compared: 0x6092d0
