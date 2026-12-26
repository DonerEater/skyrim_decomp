// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_5f6770, Name_5f6770, Vm_5f6770, Table_5f6770, GetState_5f6770, Register_5f6770, Create_5f6770, Bind_5f6770, Callback_5f6770: GUESS(low)
// enabled, data, c_str, unk08, g_empty_5f6770, g_vm_5f6770, Function5f6770: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

extern const char g_empty_5f6770[];

struct State_5f6770 {
    std::uint8_t unk00[0x11f];
    bool enabled;
};

struct Name_5f6770 {
    const char* data;

    inline const char* c_str() const { return data ? data : g_empty_5f6770; }
};

struct Table_5f6770 {
    std::uint8_t unk00[0x8];
};

struct Vm_5f6770;
extern Vm_5f6770* g_vm_5f6770;

State_5f6770* GetState_5f6770();
void Callback_5f6770();
std::int64_t Create_5f6770(Vm_5f6770* vm, const Name_5f6770& name, std::function<void()> callback);

struct Object_5f6770 {
    void Register_5f6770(std::int32_t index, const char* name, std::int64_t kind);
    std::uint8_t unk00[0x8];
    Table_5f6770 unk08;
};

void Bind_5f6770(Table_5f6770* table, std::int32_t index, const char* name, std::int64_t handle);

std::int64_t Function5f6770(Object_5f6770* object, std::int32_t index, const Name_5f6770& name);
