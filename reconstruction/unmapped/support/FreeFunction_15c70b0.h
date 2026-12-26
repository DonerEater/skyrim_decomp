// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function15c70b0, Scroller15c70b0, Obj15c70b0, Helper_15c51c0, unk00, field90, field88, unk8C, fieldD0, fieldD4, unkD8, field190, a_obj, a_flag, a_scroller, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Scroller15c70b0
{
    std::uint8_t unk00[0x90];
    std::int32_t field90;
};
static_assert(offsetof(Scroller15c70b0, field90) == 0x90, "Scroller15c70b0::field90");

struct Obj15c70b0
{
    std::uint8_t unk00[0x88];
    std::int32_t field88;
    std::uint8_t unk8C[0x44];
    std::int32_t fieldD0;
    std::int32_t fieldD4;
    std::uint8_t unkD8[0xB8];
    Scroller15c70b0* field190;
};
static_assert(offsetof(Obj15c70b0, field88) == 0x88, "Obj15c70b0::field88");
static_assert(offsetof(Obj15c70b0, fieldD0) == 0xD0, "Obj15c70b0::fieldD0");
static_assert(offsetof(Obj15c70b0, fieldD4) == 0xD4, "Obj15c70b0::fieldD4");
static_assert(offsetof(Obj15c70b0, field190) == 0x190, "Obj15c70b0::field190");

void Helper_15c51c0(Scroller15c70b0* a_scroller, std::int32_t a_index);  // callee at 0x15c51c0

void Function15c70b0(Obj15c70b0* a_obj, bool a_flag);  // compared: 0x15c70b0
