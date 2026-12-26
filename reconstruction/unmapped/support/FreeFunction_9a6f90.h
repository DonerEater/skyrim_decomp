// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x9a6f90.
// ObjectInterface_9a6f90, Value_9a6f90, Params_9a6f90, Payload_9a6f90, Singleton_9a6f90, g_singleton_9a6f90, CheckSingleton_9a6f90, GetDefaultObject_9a6f90, Dispatch_9a6f90, Function9a6f90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Value_9a6f90;

struct ObjectInterface_9a6f90 {
    void AddRef(Value_9a6f90* a_val, void* a_data);
    void Release(Value_9a6f90* a_val, void* a_data);
};

struct Value_9a6f90 {
    Value_9a6f90(const Value_9a6f90& a_rhs)
        : iface00(nullptr)
        , type08(a_rhs.type08)
        , data10(a_rhs.data10)
    {
        if (TestBit(a_rhs.type08, 6u)) {
            iface00 = a_rhs.iface00;
            iface00->AddRef(this, data10);
        }
    }

    ~Value_9a6f90()
    {
        if (TestBit(type08, 6u)) {
            iface00->Release(this, data10);
        }
    }

    static bool TestBit(std::uint32_t a_word, std::uint32_t a_bit)
    {
        return ((a_word >> a_bit) & 1u) != 0u;
    }

    ObjectInterface_9a6f90* iface00;
    std::uint32_t type08;
    void* data10;
};
static_assert(offsetof(Value_9a6f90, iface00) == 0x00, "Value_9a6f90::iface00 offset");
static_assert(offsetof(Value_9a6f90, type08) == 0x08, "Value_9a6f90::type08 offset");
static_assert(offsetof(Value_9a6f90, data10) == 0x10, "Value_9a6f90::data10 offset");
static_assert(sizeof(Value_9a6f90) == 0x18, "Value_9a6f90 size");

struct Params_9a6f90 {
    std::uint8_t bytes00[0x28];
    Value_9a6f90* args28;
};
static_assert(offsetof(Params_9a6f90, args28) == 0x28, "Params_9a6f90::args28 offset");

struct Payload_9a6f90 {
    Params_9a6f90* params;
    Value_9a6f90* value;
    std::uint32_t flags;
};
static_assert(offsetof(Payload_9a6f90, params) == 0x00, "Payload_9a6f90::params offset");
static_assert(offsetof(Payload_9a6f90, value) == 0x08, "Payload_9a6f90::value offset");
static_assert(offsetof(Payload_9a6f90, flags) == 0x10, "Payload_9a6f90::flags offset");
static_assert(sizeof(Payload_9a6f90) == 0x18, "Payload_9a6f90 size");

struct Singleton_9a6f90;

extern Singleton_9a6f90* g_singleton_9a6f90;

bool CheckSingleton_9a6f90(Singleton_9a6f90* a_singleton);
void* GetDefaultObject_9a6f90(std::uint32_t a_index);
void Dispatch_9a6f90(void* a_obj, Payload_9a6f90* a_payload);

/// Copies the first argument value, queries a default object selected by the singleton check, and dispatches when the value type matches 7.
void Function9a6f90(Params_9a6f90* a_params);  // compared: 0x9a6f90
