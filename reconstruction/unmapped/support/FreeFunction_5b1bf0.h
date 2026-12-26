// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x5b1bf0.
// Value_5b1bf0, ObjectInterface_5b1bf0, Entry_5b1bf0, Array_5b1bf0, Manager_5b1bf0, g_mgr_5b1bf0, PrepareEntry_5b1bf0, LookupValue_5b1bf0, Function5b1bf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Value_5b1bf0;

struct ObjectInterface_5b1bf0 {
    void PushBack(void* a_data, const Value_5b1bf0* a_val);
    void Release(Value_5b1bf0* a_val, void* a_data);
};

struct Value_5b1bf0 {
    Value_5b1bf0()
        : iface00(nullptr)
        , type08(0u)
    {}

    ~Value_5b1bf0()
    {
        if (TestBit(type08, 6u)) {
            iface00->Release(this, data10);
        }
    }

    static bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
    {
        return ((a_word >> a_bit) & 1u) != 0u;
    }

    ObjectInterface_5b1bf0* iface00;
    std::uint32_t type08;
    void* data10;
};
static_assert(offsetof(Value_5b1bf0, iface00) == 0x00, "Value_5b1bf0::iface00 offset");
static_assert(offsetof(Value_5b1bf0, type08) == 0x08, "Value_5b1bf0::type08 offset");
static_assert(offsetof(Value_5b1bf0, data10) == 0x10, "Value_5b1bf0::data10 offset");
static_assert(sizeof(Value_5b1bf0) == 0x18, "Value_5b1bf0 size");

struct Entry_5b1bf0 {
    std::uint8_t bytes00[0xE8];
    const char* strE8;
    std::uint8_t bytesF0[0x1B8];
};
static_assert(offsetof(Entry_5b1bf0, strE8) == 0xE8, "Entry_5b1bf0::strE8 offset");
static_assert(sizeof(Entry_5b1bf0) == 0x2A8, "Entry_5b1bf0 size");

struct Array_5b1bf0 {
    Entry_5b1bf0* data00;
    std::uint8_t bytes08[0x08];
    std::uint32_t size10;
};
static_assert(offsetof(Array_5b1bf0, data00) == 0x00, "Array_5b1bf0::data00 offset");
static_assert(offsetof(Array_5b1bf0, size10) == 0x10, "Array_5b1bf0::size10 offset");

struct Manager_5b1bf0 {
    std::uint8_t bytes00[0x08];
};

extern Manager_5b1bf0 g_mgr_5b1bf0;

void PrepareEntry_5b1bf0(Entry_5b1bf0* a_entry);
bool LookupValue_5b1bf0(Manager_5b1bf0* a_mgr, const char* a_name, Value_5b1bf0* a_out);

/// Prepares each entry in a_array, looks up a value by its string field, and appends matches to a_out.
void Function5b1bf0(Array_5b1bf0* a_array, Value_5b1bf0* a_out);  // compared: 0x5b1bf0
