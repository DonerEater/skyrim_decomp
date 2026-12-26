// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function449f20, Vec3_449f20, FixedStr_449f20, FixedStrings_449f20, ClipData_449f20, AnimKeyList_449f20, ClipPair_449f20, ClipDataSingleton_449f20, g_clipDataSingleton_449f20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec3_449f20
{
    Vec3_449f20& operator=(const Vec3_449f20& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Vec3_449f20) == 0x0C, "Vec3_449f20 size");

struct FixedStr_449f20
{
    const char* data;  // 00
};
static_assert(sizeof(FixedStr_449f20) == 0x08, "FixedStr_449f20 size");

struct FixedStrings_449f20
{
    FixedStrings_449f20();   // callee at 0x224be0
    ~FixedStrings_449f20();  // callee at 0x153a00

    static FixedStrings_449f20* GetSingleton()
    {
        static FixedStrings_449f20 singleton;
        return &singleton;
    }

    FixedStr_449f20 entriesBefore[0x69];  // 000
    FixedStr_449f20 eventName;            // 348
    FixedStr_449f20 entriesAfter[0x54];   // 350
};
static_assert(offsetof(FixedStrings_449f20, eventName) == 0x348, "FixedStrings_449f20::eventName offset");
static_assert(sizeof(FixedStrings_449f20) == 0x5F0, "FixedStrings_449f20 size");

struct ClipData_449f20
{
    bool GetEventTime(const FixedStr_449f20& a_eventName, float& a_outTime);  // callee at 0x53ff20
};

struct AnimKeyList_449f20
{
    static constexpr std::uintptr_t kPointerMask = ~static_cast<std::uintptr_t>(1);

    const Vec3_449f20* ComputeLastKey();                                      // callee at 0x53fff0
    void               SampleAtTime(float a_time, Vec3_449f20* a_outPos);     // callee at 0x53ff70

    const Vec3_449f20* GetLastKey()
    {
        const std::uint32_t firstIndex = ~lowByte & 1u;
        if (count > firstIndex) {
            return reinterpret_cast<const Vec3_449f20*>(taggedKeys & kPointerMask) + (count - 1u);
        }
        return ComputeLastKey();
    }

    union
    {
        std::uintptr_t taggedKeys;  // 00
        std::uint8_t   lowByte;     // 00
    };
    std::uint32_t count;  // 08
};
static_assert(offsetof(AnimKeyList_449f20, count) == 0x08, "AnimKeyList_449f20::count offset");

struct ClipPair_449f20
{
    ClipPair_449f20() : clipData(nullptr), keys(nullptr) {}

    ClipData_449f20*    clipData;  // 00
    AnimKeyList_449f20* keys;      // 08
};
static_assert(sizeof(ClipPair_449f20) == 0x10, "ClipPair_449f20 size");

struct ClipDataSingleton_449f20
{
    bool GetClipData(void* a_arg1, void* a_arg2, ClipPair_449f20& a_outClip);  // callee at 0x53fa80
};

extern ClipDataSingleton_449f20* g_clipDataSingleton_449f20;  // data at 0x31e09f0

bool Function449f20(void* a_arg1, void* a_arg2, float* a_outTime, Vec3_449f20* a_outEventPos, Vec3_449f20* a_outLastKey);  // compared: 0x449f20
