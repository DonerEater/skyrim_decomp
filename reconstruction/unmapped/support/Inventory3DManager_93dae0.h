// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Render: CRASHLOGGER_PDB(59818@2026.10.24)
// UpdateData93dae0, Object3Dee0930, LoadedModel93dae0, LoadTask93dae0, ModelArray93dae0, Renderer9899c0, Inventory3DManager_93dae0: GUESS(low) STANDIN
// time, flags, Functionee0930, a_data, unk00, object3D, unk18, state, Data, capacity, local, heap, Back, size, unk04, Function9899c0, a_unk1, a_unk2, a_unk3, g_renderer3230a00, g_unk20d69d4, g_time3275610, Function93ed30, Function93efe0, unk000, unk034, unk038, models, unk150, loadTask, data: GUESS(low)
#pragma once

#include <cstdint>

struct UpdateData93dae0
{
    float time;           // 00
    std::uint32_t flags;  // 04
};

class Object3Dee0930
{
public:
    void Functionee0930(UpdateData93dae0& a_data);
};

struct LoadedModel93dae0
{
    std::uint64_t unk00[2];    // 00
    Object3Dee0930* object3D;  // 10
    std::uint64_t unk18;       // 18
};

struct LoadTask93dae0
{
    std::uint8_t unk00[0xC];  // 00
    std::int32_t state;       // 0C
};

// guess: holds up to seven models itself.
struct ModelArray93dae0
{
    LoadedModel93dae0* Data() { return capacity < 0 ? local : heap; }
    LoadedModel93dae0& Back() { return Data()[size - 1]; }

    std::int32_t capacity;  // 00
    std::uint32_t unk04;    // 04
    union
    {
        LoadedModel93dae0* heap;
        LoadedModel93dae0 local[7];
    };                   // 08
    std::uint32_t size;  // E8
};

class Renderer9899c0
{
public:
    void Function9899c0(std::uint32_t a_unk1, void* a_unk2, void* a_unk3);
};

extern Renderer9899c0* g_renderer3230a00;
extern std::uint32_t g_unk20d69d4;
extern std::uint32_t g_time3275610;

class Inventory3DManager_93dae0
{
public:
    void Render();
    void Function93ed30();
    void Function93efe0();

    std::uint8_t unk000[0x34];  // 000
    std::uint32_t unk034;       // 034
    std::uint8_t unk038[0x28];  // 038
    ModelArray93dae0 models;    // 060
    std::uint64_t unk150;       // 150
    LoadTask93dae0* loadTask;   // 158
};
