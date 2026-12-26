// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// LockpickingMenu_9502f0, SoundHandle_9502f0: GUESS(low) STANDIN
// Function9502f0, Function94ffd0, Functioncc96a0, Helper_9920a0, Helper_cee410, unk00, unk04, unk08, unkDC, unkE0, unkE4, unkE8, unk100, unk10C, unk110, unk114, unk118, unk11E: GUESS(low)
// g_unk_20bafe0, g_unk_20bafc8, g_unk_327560c, g_unk_20baf5c, g_str_1979c40, a_delta, a_value, a_name, a_id: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A playing sound: an id (all bits set when none) and a state word, as the stop call at 0xcc96a0 reads them.
class SoundHandle_9502f0
{
public:
    bool Functioncc96a0();  // callee at 0xcc96a0

    std::uint32_t unk00;  // 00
    bool unk04;           // 04
    std::uint32_t unk08;  // 08
};

void Helper_9920a0(const char* a_name);                  // callee at 0x9920a0
void Helper_cee410(std::uint32_t a_id, float a_value);   // callee at 0xcee410

extern float g_unk_20bafe0;
extern float g_unk_20bafc8;
extern float g_unk_327560c;
extern std::uint32_t g_unk_20baf5c;
extern const char g_str_1979c40[];

class LockpickingMenu_9502f0
{
public:
    void Function9502f0(float a_delta);  // compared: 0x9502f0
    void Function94ffd0(float a_value);  // callee at 0x94ffd0

    std::uint8_t unk00[0xDC];   // 00
    float unkDC;                // DC
    float unkE0;                // E0
    float unkE4;                // E4
    std::uint8_t unkE8[0x18];   // E8
    SoundHandle_9502f0 unk100;  // 100
    float unk10C;               // 10C
    float unk110;               // 110
    float unk114;               // 114
    std::uint8_t unk118[0x6];   // 118
    bool unk11E;                // 11E
};
static_assert(offsetof(LockpickingMenu_9502f0, unk100) == 0x100, "sound handle offset");
static_assert(offsetof(LockpickingMenu_9502f0, unk11E) == 0x11E, "flag offset");
