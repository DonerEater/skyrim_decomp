// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function14ee9b0, BaseA_14ee9b0, BaseB_14ee9b0, BatchHost_14ee9b0, Sub28_14ee9b0, Sub48_14ee9b0, Root_14ee9b0, Renderer_14ee9b0, Slot30_14ee9b0, Table_14ee9b0, Call_10155b0, Call_1560850, Call_100bcd0, Call_1579240, Call_15608d0, g_root_14ee9b0, g_renderer_14ee9b0, g_table_14ee9b0, g_currentVal_14ee9b0, g_dirtyFlags2_14ee9b0, g_dirtyFlags1_14ee9b0, g_stateB0_14ee9b0, g_mode88_14ee9b0, g_mode8C_14ee9b0, unk00, unk00_b, node110, data138, unk140, count158, sub28, unk30, sub48, ptr00, unk08, slots, a_index, a_flag, a_renderer, a_arg1, a_arg2, a_arg3, a_arg4, a_unused, a_host, a_table, a_data, a_zero, a_count: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct BaseA_14ee9b0
{
    std::uint64_t unk00[0x12];  // 00..8F
};
static_assert(sizeof(BaseA_14ee9b0) == 0x90, "BaseA_14ee9b0 size");

struct BaseB_14ee9b0
{
    std::uint64_t unk00_b;  // 00
};

struct BatchHost_14ee9b0 : BaseA_14ee9b0, BaseB_14ee9b0
{
};

struct Sub28_14ee9b0
{
    std::uint64_t  unk00[0x22];  // 000..10F
    BaseB_14ee9b0* node110;      // 110
};
static_assert(offsetof(Sub28_14ee9b0, node110) == 0x110, "Sub28_14ee9b0::node110 offset");

struct Sub48_14ee9b0
{
    std::uint64_t unk00[0x27];  // 000..137
    void*         data138;      // 138
    std::uint64_t unk140[3];    // 140..157
    std::uint16_t count158;     // 158
};
static_assert(offsetof(Sub48_14ee9b0, data138) == 0x138, "Sub48_14ee9b0::data138 offset");
static_assert(offsetof(Sub48_14ee9b0, count158) == 0x158, "Sub48_14ee9b0::count158 offset");

struct Root_14ee9b0
{
    std::uint64_t  unk00[5];  // 00..27
    Sub28_14ee9b0* sub28;     // 28
    std::uint64_t  unk30[3];  // 30..47
    Sub48_14ee9b0* sub48;     // 48
};
static_assert(offsetof(Root_14ee9b0, sub28) == 0x28, "Root_14ee9b0::sub28 offset");
static_assert(offsetof(Root_14ee9b0, sub48) == 0x48, "Root_14ee9b0::sub48 offset");

struct Renderer_14ee9b0
{
    std::uint64_t unk00;  // 00
};

struct Slot30_14ee9b0
{
    void*         ptr00;     // 00
    std::uint64_t unk08[5];  // 08..2F
};
static_assert(sizeof(Slot30_14ee9b0) == 0x30, "Slot30_14ee9b0 size");

struct Table_14ee9b0
{
    std::uint64_t  unk00[0x14E];  // 000..A6F
    Slot30_14ee9b0 slots[1];      // A70
};
static_assert(offsetof(Table_14ee9b0, slots) == 0xA70, "Table_14ee9b0::slots offset");

extern Root_14ee9b0*   g_root_14ee9b0;         // 0x33d40a0
extern Renderer_14ee9b0 g_renderer_14ee9b0;    // 0x3335600
extern Table_14ee9b0    g_table_14ee9b0;       // 0x3331f40
extern void*            g_currentVal_14ee9b0;  // 0x20cfd40
extern std::uint32_t    g_dirtyFlags2_14ee9b0; // 0x20cfc04
extern std::uint32_t    g_dirtyFlags1_14ee9b0; // 0x20cfc00
extern std::uint32_t    g_stateB0_14ee9b0;     // 0x20cfcb0
extern std::uint32_t    g_mode88_14ee9b0;      // 0x20cfc88
extern std::uint32_t    g_mode8C_14ee9b0;      // 0x20cfc8c

void Call_10155b0(Renderer_14ee9b0* a_renderer, std::uint32_t a_arg1, std::uint32_t a_arg2, std::uint32_t a_arg3, bool a_arg4);  // callee at 0x10155b0
void Call_1560850(void* a_unused, BatchHost_14ee9b0* a_host);                                                                     // callee at 0x1560850
void Call_100bcd0(Table_14ee9b0* a_table, void* a_data, std::uint32_t a_zero, std::uint32_t a_count);                             // callee at 0x100bcd0
void Call_1579240(BatchHost_14ee9b0* a_host);                                                                                     // callee at 0x1579240
void Call_15608d0(void* a_unused);                                                                                                // callee at 0x15608d0

void Function14ee9b0(std::int32_t a_index, std::uint32_t a_flag);  // compared: 0x14ee9b0
