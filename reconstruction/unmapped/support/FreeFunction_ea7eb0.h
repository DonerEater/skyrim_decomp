// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionea7eb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PendingEntry_ea7eb0
{
    std::uint8_t flag00;
    std::uint8_t id01[6];
    std::uint8_t reserved07;
    void*        ptr08;
};
static_assert(offsetof(PendingEntry_ea7eb0, id01) == 0x01, "PendingEntry_ea7eb0::id01 offset");
static_assert(offsetof(PendingEntry_ea7eb0, ptr08) == 0x08, "PendingEntry_ea7eb0::ptr08 offset");
static_assert(sizeof(PendingEntry_ea7eb0) == 0x10, "PendingEntry_ea7eb0 size");

struct SlotEntry_ea7eb0
{
    void*         handle00;
    std::uint64_t fields08[3];
    std::uint16_t field20;
    std::uint16_t field22;
    std::uint32_t field24;
    std::uint8_t  reserved28;
    std::uint8_t  id29[6];
    std::uint8_t  flag2F;
    std::uint64_t tail30[0x37];
};
static_assert(offsetof(SlotEntry_ea7eb0, field20) == 0x20, "SlotEntry_ea7eb0::field20 offset");
static_assert(offsetof(SlotEntry_ea7eb0, field22) == 0x22, "SlotEntry_ea7eb0::field22 offset");
static_assert(offsetof(SlotEntry_ea7eb0, field24) == 0x24, "SlotEntry_ea7eb0::field24 offset");
static_assert(offsetof(SlotEntry_ea7eb0, id29) == 0x29, "SlotEntry_ea7eb0::id29 offset");
static_assert(offsetof(SlotEntry_ea7eb0, flag2F) == 0x2F, "SlotEntry_ea7eb0::flag2F offset");
static_assert(sizeof(SlotEntry_ea7eb0) == 0x1E8, "SlotEntry_ea7eb0 size");

using FreeFn_ea7eb0 = void (*)(void*);

extern PendingEntry_ea7eb0 g_pending_ea7eb0[4];  // 0x32807f0
extern SlotEntry_ea7eb0    g_slots_ea7eb0[8];    // 0x327f870
extern FreeFn_ea7eb0       g_freeFn_ea7eb0;      // 0x3280d90

bool CheckSlot_ea7eb0(std::uint16_t a_first, std::uint16_t a_second, std::uint32_t a_third);  // 0xea4850
int  LockSlots_ea7eb0();                                                                      // 0xea49b0
void UnlockSlots_ea7eb0();                                                                    // 0xea49e0

void Functionea7eb0();  // compared: 0xea7eb0
