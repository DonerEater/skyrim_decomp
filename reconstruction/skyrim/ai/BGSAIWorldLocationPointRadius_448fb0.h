// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; layout mirrors sibling BGSAIWorldLocationPointRadius.h
// SPDX-License-Identifier: CC0-1.0
// BGSAIWorldLocationPointRadius: EXE_RTTI
// PointLocationVec3, PointLocationCell, PointRadiusAllocator, g_pointRadiusAllocator, g_minPointRadius, pos, x, y, z, member, fallbackSpace, field28, field2C, field30, field31, cellFlags, worldSpace, unknown00, unknown41, Function448fb0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PointLocationVec3
{
    PointLocationVec3& operator=(const PointLocationVec3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct PointLocationCell
{
    std::uint8_t unknown00[0x40];  // 00
    std::uint8_t cellFlags;        // 40
    std::uint8_t unknown41[0xE7];  // 41
    void* worldSpace;              // 128
};

class BGSAIWorldLocationPointRadius;

struct PointRadiusAllocator
{
    virtual ~PointRadiusAllocator();
    virtual BGSAIWorldLocationPointRadius* Allocate();  // 01
};

extern PointRadiusAllocator* g_pointRadiusAllocator;
extern const float g_minPointRadius;

class BGSAIWorldLocationPointRadius
{
public:
    virtual void* Slot8() const;
    static BGSAIWorldLocationPointRadius* Function448fb0(
        const PointLocationVec3& a_pos,
        PointLocationCell* a_cell,
        void* a_worldSpace,
        float a_radius);

    PointLocationVec3 pos;  // 08
    void* member;           // 18
    void* fallbackSpace;    // 20
    float field28;          // 28
    float field2C;          // 2C
    std::uint8_t field30;   // 30
    std::uint8_t field31;   // 31
};

static_assert(offsetof(PointLocationCell, cellFlags) == 0x40, "cellFlags offset");
static_assert(offsetof(PointLocationCell, worldSpace) == 0x128, "worldSpace offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, pos) == 0x08, "pos offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, member) == 0x18, "member offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, fallbackSpace) == 0x20, "fallbackSpace offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, field28) == 0x28, "field28 offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, field30) == 0x30, "field30 offset");
static_assert(offsetof(BGSAIWorldLocationPointRadius, field31) == 0x31, "field31 offset");
