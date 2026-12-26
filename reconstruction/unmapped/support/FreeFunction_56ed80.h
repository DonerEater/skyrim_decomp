// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function56ed80, Vec3_56ed80, Row4_56ed80, InputA56ed80, InputB56ed80, LocalA56ed80, LocalB56ed80, Eval56ed80, g_paramB00_56ed80, g_paramB24_56ed80, x00, y04, z08, v, field04, row08, row18, pos28, field08, field0C, field10, field14, pos18, field00, row04, row14, delta24, negDelta10, distSq1C, field20, field24: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_56ed80
{
    float x00;
    float y04;
    float z08;
};
static_assert(sizeof(Vec3_56ed80) == 0x0C, "Vec3_56ed80 size");

struct Row4_56ed80
{
    float v[4];
};
static_assert(sizeof(Row4_56ed80) == 0x10, "Row4_56ed80 size");

struct InputA56ed80
{
    std::uint32_t unk00;
    std::uint32_t field04;
    Row4_56ed80 row08;
    Row4_56ed80 row18;
    Vec3_56ed80 pos28;
};
static_assert(offsetof(InputA56ed80, field04) == 0x04, "InputA56ed80::field04 offset");
static_assert(offsetof(InputA56ed80, row08) == 0x08, "InputA56ed80::row08 offset");
static_assert(offsetof(InputA56ed80, row18) == 0x18, "InputA56ed80::row18 offset");
static_assert(offsetof(InputA56ed80, pos28) == 0x28, "InputA56ed80::pos28 offset");

struct InputB56ed80
{
    std::uint8_t unk00[0x08];
    float field08;
    float field0C;
    float field10;
    float field14;
    Vec3_56ed80 pos18;
};
static_assert(offsetof(InputB56ed80, field08) == 0x08, "InputB56ed80::field08 offset");
static_assert(offsetof(InputB56ed80, field0C) == 0x0C, "InputB56ed80::field0C offset");
static_assert(offsetof(InputB56ed80, field10) == 0x10, "InputB56ed80::field10 offset");
static_assert(offsetof(InputB56ed80, field14) == 0x14, "InputB56ed80::field14 offset");
static_assert(offsetof(InputB56ed80, pos18) == 0x18, "InputB56ed80::pos18 offset");

struct LocalA56ed80
{
    std::uint32_t field00;
    Row4_56ed80 row04;
    Row4_56ed80 row14;
    Vec3_56ed80 delta24;
};
static_assert(offsetof(LocalA56ed80, field00) == 0x00, "LocalA56ed80::field00 offset");
static_assert(offsetof(LocalA56ed80, row04) == 0x04, "LocalA56ed80::row04 offset");
static_assert(offsetof(LocalA56ed80, row14) == 0x14, "LocalA56ed80::row14 offset");
static_assert(offsetof(LocalA56ed80, delta24) == 0x24, "LocalA56ed80::delta24 offset");
static_assert(sizeof(LocalA56ed80) == 0x30, "LocalA56ed80 size");

struct LocalB56ed80
{
    std::uint32_t field00;
    float field04;
    float field08;
    float field0C;
    Vec3_56ed80 negDelta10;
    float distSq1C;
    float field20;
    std::uint32_t field24;
};
static_assert(offsetof(LocalB56ed80, field00) == 0x00, "LocalB56ed80::field00 offset");
static_assert(offsetof(LocalB56ed80, negDelta10) == 0x10, "LocalB56ed80::negDelta10 offset");
static_assert(offsetof(LocalB56ed80, distSq1C) == 0x1C, "LocalB56ed80::distSq1C offset");
static_assert(offsetof(LocalB56ed80, field20) == 0x20, "LocalB56ed80::field20 offset");
static_assert(offsetof(LocalB56ed80, field24) == 0x24, "LocalB56ed80::field24 offset");
static_assert(sizeof(LocalB56ed80) == 0x28, "LocalB56ed80 size");

// Global parameters copied into LocalB56ed80.
extern std::uint32_t g_paramB00_56ed80;
extern std::uint32_t g_paramB24_56ed80;

// Evaluates the pair of constructed local geometry records and returns the result code.
extern std::uint32_t Eval56ed80(const LocalA56ed80* a_localA, const LocalB56ed80* a_localB);

// Builds relative position records from a_inA and a_inB and evaluates them with Eval56ed80.
std::uint32_t Function56ed80(const InputA56ed80* a_inA, const InputB56ed80* a_inB);
