// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Logger_a45bc0, Logger_a45bc0::Slot01, Logger_a45bc0::Log, Actor_a45bc0, Actor_a45bc0::unk00, Actor_a45bc0::rotZ50, Actor_a45bc0::posX54, Actor_a45bc0::posY58, Actor_a45bc0::posZ5C, Vec3_a45bc0, Vec3_a45bc0::x, Vec3_a45bc0::y, Vec3_a45bc0::z, g_errMsg_a45bc0, CalcHeading_a45bc0, Functiona45bc0, a_msg, a_stackId, a_level, a_diff, a_log, a_self, a_target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Logger_a45bc0
{
public:
    virtual ~Logger_a45bc0();                                                      // 00
    virtual void Slot01();                                                         // 01
    virtual void Log(const char* a_msg, std::uint32_t a_stackId, std::uint32_t a_level);  // 02
};

struct Actor_a45bc0
{
    std::uint8_t unk00[0x50];  // 00
    float        rotZ50;       // 50
    float        posX54;       // 54
    float        posY58;       // 58
    float        posZ5C;       // 5C
};
static_assert(offsetof(Actor_a45bc0, rotZ50) == 0x50, "Actor_a45bc0::rotZ50 offset");
static_assert(offsetof(Actor_a45bc0, posX54) == 0x54, "Actor_a45bc0::posX54 offset");

struct Vec3_a45bc0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const char g_errMsg_a45bc0[];

float CalcHeading_a45bc0(const Vec3_a45bc0* a_diff);

float Functiona45bc0(Logger_a45bc0* a_log, std::uint32_t a_stackId, const Actor_a45bc0* a_self, const Actor_a45bc0* a_target);  // compared: 0xa45bc0
