// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function75d8a0: GUESS(low)
#pragma once

#include <cstdint>

struct Vec3_75d8a0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct Obj_75d8a0
{
    std::uint8_t unk00[0x54];  // 00
    Vec3_75d8a0  pos54;        // 54
};

struct World_75d8a0;
struct DefaultObj_75d8a0;
struct Location_75d8a0;

extern Vec3_75d8a0 g_zeroVec_75d8a0;

World_75d8a0*      GetWorldSpace_75d8a0(Obj_75d8a0* a_ref);
DefaultObj_75d8a0* GetDefaultObject_75d8a0(std::uint32_t a_index);
Location_75d8a0*   GetLocationFromPosition_75d8a0(World_75d8a0* a_world, const Vec3_75d8a0* a_pos);
bool               CheckRef_75d8a0(Obj_75d8a0* a_ref);
std::int32_t       CheckLocation_75d8a0(DefaultObj_75d8a0* a_obj, Location_75d8a0* a_location);
bool               CheckWorldPos_75d8a0(World_75d8a0* a_world, const Vec3_75d8a0* a_pos);

bool Function75d8a0(Obj_75d8a0* a_fallbackRef, Obj_75d8a0* a_ref, const Vec3_75d8a0* a_pos);  // compared: 0x75d8a0
