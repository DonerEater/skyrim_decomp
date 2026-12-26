// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESObjectREFR_449940, Function449940, IsInSameSpace, Function2ffa40, baseObject, position, x, y, z, a_other, a_distance, a_flag: GUESS(low) STANDIN
// g_minHeightRange_20a0298, g_markerBase_31df270, g_markerBase_31df268, g_markerReach_209f9e0, g_flaggedReach_209f9c8, g_defaultReach_20a0280: GUESS(low) STANDIN
// TESObjectREFR_449940Point, heightRange, reach, dx, dy, unk00, unk48: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class TESObjectREFR_449940;

// Game setting values read by the range test.
extern float g_minHeightRange_20a0298;
extern float g_markerReach_209f9e0;
extern float g_flaggedReach_209f9c8;
extern float g_defaultReach_20a0280;

// Two base objects whose references get the marker reach.
extern void* g_markerBase_31df270;
extern void* g_markerBase_31df268;

// A position in the world.
struct TESObjectREFR_449940Point
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A placed reference.
class TESObjectREFR_449940
{
public:
    // Whether the other reference is within the given distance of this one, with a floor that depends on the other.
    bool Function449940(TESObjectREFR_449940* a_other, float a_distance);  // compared: 0x449940

    bool IsInSameSpace(TESObjectREFR_449940* a_other, bool a_flag);  // callee at 0x2dd3e0
    bool Function2ffa40();                                           // callee at 0x2ffa40

    std::uint8_t unk00[0x40];             // 00
    void* baseObject;                     // 40
    std::uint8_t unk48[0xC];              // 48
    TESObjectREFR_449940Point position;   // 54
};
