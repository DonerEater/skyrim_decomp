// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x13356d0.
// OptU32_13356d0, QuadBlock_13356d0, State_13356d0, Function13356d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OptU32_13356d0 {
    OptU32_13356d0() : has(false) {}

    std::uint32_t value;
    bool has;
};
static_assert(offsetof(OptU32_13356d0, has) == 0x04, "OptU32_13356d0::has offset");
static_assert(sizeof(OptU32_13356d0) == 0x08, "OptU32_13356d0 size");

struct QuadBlock_13356d0 {
    QuadBlock_13356d0() : q00(0u), q08(0u), q10(0u), q18(0u) {}

    std::uint64_t q00;
    std::uint64_t q08;
    std::uint64_t q10;
    std::uint64_t q18;
};
static_assert(sizeof(QuadBlock_13356d0) == 0x20, "QuadBlock_13356d0 size");

struct State_13356d0 {
    State_13356d0();  // compared: 0x13356d0

    OptU32_13356d0 opt00;
    OptU32_13356d0 opt08;
    std::uint8_t bytes10[0x08];
    bool flag18;
    std::uint8_t bytes19[0x0F];
    bool flag28;
    std::uint8_t bytes29[0x0F];
    bool flag38;
    std::uint8_t bytes39[0x117];
    bool flag150;
    std::uint8_t bytes151[0x07];
    bool flag158;
    std::uint8_t bytes159[0x67];
    bool flag1C0;
    std::uint8_t bytes1C1[0xDF];
    bool flag2A0;
    std::uint8_t bytes2A1[0x08];
    bool flag2A9;
    std::uint8_t bytes2AA[0x06];
    QuadBlock_13356d0 block2B0;
    std::uint8_t bytes2D0[0x48];
    QuadBlock_13356d0 block318;
    std::uint8_t bytes338[0x20];
    QuadBlock_13356d0 block358;
    std::uint8_t bytes378[0x80];
    bool flag3F8;
    std::uint8_t bytes3F9[0x4F];
    bool flag448;
    std::uint8_t bytes449[0x07];
    QuadBlock_13356d0 block450;
    std::uint8_t bytes470[0x180];
    QuadBlock_13356d0 block5F0;
    std::uint8_t bytes610[0x21];
    bool flag631;
};
static_assert(offsetof(State_13356d0, opt00) == 0x00, "opt00 offset");
static_assert(offsetof(State_13356d0, opt08) == 0x08, "opt08 offset");
static_assert(offsetof(State_13356d0, flag18) == 0x18, "flag18 offset");
static_assert(offsetof(State_13356d0, flag28) == 0x28, "flag28 offset");
static_assert(offsetof(State_13356d0, flag38) == 0x38, "flag38 offset");
static_assert(offsetof(State_13356d0, flag150) == 0x150, "flag150 offset");
static_assert(offsetof(State_13356d0, flag158) == 0x158, "flag158 offset");
static_assert(offsetof(State_13356d0, flag1C0) == 0x1C0, "flag1C0 offset");
static_assert(offsetof(State_13356d0, flag2A0) == 0x2A0, "flag2A0 offset");
static_assert(offsetof(State_13356d0, flag2A9) == 0x2A9, "flag2A9 offset");
static_assert(offsetof(State_13356d0, block2B0) == 0x2B0, "block2B0 offset");
static_assert(offsetof(State_13356d0, block318) == 0x318, "block318 offset");
static_assert(offsetof(State_13356d0, block358) == 0x358, "block358 offset");
static_assert(offsetof(State_13356d0, flag3F8) == 0x3F8, "flag3F8 offset");
static_assert(offsetof(State_13356d0, flag448) == 0x448, "flag448 offset");
static_assert(offsetof(State_13356d0, block450) == 0x450, "block450 offset");
static_assert(offsetof(State_13356d0, block5F0) == 0x5F0, "block5F0 offset");
static_assert(offsetof(State_13356d0, flag631) == 0x631, "flag631 offset");

/// Initializes default flag bytes and zeroed 32-byte blocks on a_self and returns a_self.
State_13356d0* Function13356d0(State_13356d0* a_self);
