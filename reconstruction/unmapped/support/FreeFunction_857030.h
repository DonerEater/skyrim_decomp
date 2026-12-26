// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function857030, State857030, Inner857030, Src857030, Callee687400, Callee81a690, Callee562740, g_time324430c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner857030
{
    void* unk00;
    std::uint8_t unk08[0x24];
    std::uint32_t handle2C;
    std::uint8_t unk30[0x13];
    std::uint8_t flag43;
};
static_assert(offsetof(Inner857030, handle2C) == 0x2C, "Inner857030::handle2C offset");
static_assert(offsetof(Inner857030, flag43) == 0x43, "Inner857030::flag43 offset");

struct State857030
{
    std::uint8_t unk00[0x5];
    std::uint8_t flag05;
    std::uint8_t flag06;
    std::uint8_t flag07;
    std::uint8_t b08;
    std::uint8_t b09;
    std::uint8_t flag0A;
    std::uint8_t unk0B;
    std::uint32_t val0C;
    std::uint32_t val10;
    std::uint32_t val14;
    std::uint32_t val18;
    float time1C;
    std::uint8_t unk20[0x78];
    Inner857030* inner98;
};
static_assert(offsetof(State857030, flag05) == 0x05, "State857030::flag05 offset");
static_assert(offsetof(State857030, flag07) == 0x07, "State857030::flag07 offset");
static_assert(offsetof(State857030, b08) == 0x08, "State857030::b08 offset");
static_assert(offsetof(State857030, val0C) == 0x0C, "State857030::val0C offset");
static_assert(offsetof(State857030, time1C) == 0x1C, "State857030::time1C offset");
static_assert(offsetof(State857030, inner98) == 0x98, "State857030::inner98 offset");

struct Src857030
{
    std::uint8_t unk00[0x14];
    std::uint8_t b14;
    std::uint8_t b15;
    std::uint8_t b16;
    std::uint8_t unk17[0x5];
    std::uint32_t val1C;
    std::uint32_t val20;
    std::uint32_t val24;
};
static_assert(offsetof(Src857030, b14) == 0x14, "Src857030::b14 offset");
static_assert(offsetof(Src857030, val1C) == 0x1C, "Src857030::val1C offset");

extern float g_time324430c;

std::uint32_t* Callee687400(void* a_obj, std::uint32_t* a_out);
void Callee81a690(void* a_ctx, void* a_obj, std::int32_t* a_outInt, void* a_out20, std::uint8_t* a_out07, std::uint8_t* a_out06);
void Callee562740(Inner857030* a_inner, std::int32_t a_zero);

void Function857030(State857030* a_state, void* a_obj, const Src857030* a_src);  // compared: 0x857030
