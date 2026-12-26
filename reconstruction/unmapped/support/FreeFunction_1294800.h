// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Sub08_1294800, Owner_1294800, Notify_1294800, Function1294800: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

struct Sub08_1294800
{
    std::uint8_t unk00[0x40];
};
static_assert(sizeof(Sub08_1294800) == 0x40, "Sub08_1294800 size");

struct Owner_1294800
{
    std::uint8_t unk00[0x08];
    Sub08_1294800 sub08;
    std::function<void()> callback48;
    std::uint8_t unk88[0x08];
    std::uint8_t flag90;
};
static_assert(offsetof(Owner_1294800, sub08) == 0x08, "Owner_1294800::sub08 offset");
static_assert(offsetof(Owner_1294800, callback48) == 0x48, "Owner_1294800::callback48 offset");
static_assert(offsetof(Owner_1294800, flag90) == 0x90, "Owner_1294800::flag90 offset");

void Notify_1294800(Sub08_1294800* sub);

void Function1294800(Owner_1294800* self);
