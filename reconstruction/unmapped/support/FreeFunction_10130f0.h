// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function10130f0, Slot10130f0, Obj10130f0, g_table3331ab0, g_table3331b50, g_table3331ba0, g_default3334970, a_obj, index, entry, fallback, unk00, unk08, unk10, slots: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Slot10130f0
{
    union
    {
        std::uint32_t index;  // 00
        void*         entry;  // 00
    };
    void* fallback;           // 08
};

struct Obj10130f0
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    Slot10130f0   slots[3];  // 18
};

extern void* g_table3331ab0[20];  // 0x3331ab0
extern void* g_table3331b50[10];  // 0x3331b50
extern void* g_table3331ba0[10];  // 0x3331ba0
extern std::uint64_t g_default3334970;  // 0x3334970

void Function10130f0(Obj10130f0* a_obj);  // compared: 0x10130f0
