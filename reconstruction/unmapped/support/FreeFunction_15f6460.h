// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15f6460, Item15f6460, Sub15f6460, Obj15f6460, Helper_15c1cc0, Helper_15c1930, unk00, unk5C, unk88, targetA0, flagA8, idx58, items80, limit90, sub68, a_obj: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item15f6460
{
    std::uint8_t unk00[0xA0];
    void* targetA0;
    std::uint8_t flagA8;
};

struct Sub15f6460
{
    std::uint8_t unk00[0x58];
    std::int32_t idx58;
    std::uint8_t unk5C[0x24];
    Item15f6460** items80;
    std::uint8_t unk88[0x8];
    std::int32_t limit90;
};

struct Obj15f6460
{
    std::uint8_t unk00[0x68];
    Sub15f6460* sub68;
};

static_assert(offsetof(Item15f6460, targetA0) == 0xA0, "targetA0 offset");
static_assert(offsetof(Item15f6460, flagA8) == 0xA8, "flagA8 offset");
static_assert(offsetof(Sub15f6460, idx58) == 0x58, "idx58 offset");
static_assert(offsetof(Sub15f6460, items80) == 0x80, "items80 offset");
static_assert(offsetof(Sub15f6460, limit90) == 0x90, "limit90 offset");
static_assert(offsetof(Obj15f6460, sub68) == 0x68, "sub68 offset");

void Helper_15c1cc0(std::int32_t a_code, void* a_target);  // callee at 0x15c1cc0
void Helper_15c1930(std::int32_t a_code, void* a_target);  // callee at 0x15c1930

void Function15f6460(Obj15f6460* a_obj);  // compared: 0x15f6460
