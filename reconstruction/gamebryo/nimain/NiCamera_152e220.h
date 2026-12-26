// Source exposure: mixed (local pinned-image analysis and labelled declarations; community declarations from CommonLibSSE-NG, CrashLogger PDB names).
// Code origin: original reconstruction from the local listing and labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCamera, NiAVObject, NiTransform, NiMatrix3, NiPoint3, WorldPtToScreenPt3, world, rotate, translate, scale: CRASHLOGGER_PDB(59818@2026.10.24)
// SunOcclusionSource, LensFlareQueue, ScreenFlareCoord, PrepareLensFlares, GetSunPosition, GetActiveCount, g_sunSource, g_lensFlareQueue, g_sunViewDot, g_activeLensFlareCount, g_sunScreenCoord: GUESS(low)
// Recipe: reconstruction/recipes/o2-fpfast.json
// NiRect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// left, right, top, bottom: CRASHLOGGER_PDB(59818@2026.10.24)
// worldToCam, unrecovered150, port, unrecovered184: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NiPoint3
{
    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    float entry[3][3];
};

struct NiTransform
{
    NiMatrix3 rotate;
    NiPoint3 translate;
    float scale;
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

struct ScreenFlareCoord
{
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(ScreenFlareCoord) == 0x10, "ScreenFlareCoord size");

struct SunOcclusionSource
{
    bool GetSunPosition(const NiPoint3& camPos, const NiPoint3& camDir, NiPoint3& outSunPos);
};

struct LensFlareQueue
{
    std::int32_t GetActiveCount();

    unsigned char unrecovered00[0x08];
    std::int32_t count;  // 0x08
};
static_assert(offsetof(LensFlareQueue, count) == 0x08, "count offset");

extern SunOcclusionSource* g_sunSource;
extern LensFlareQueue g_lensFlareQueue;
extern float g_sunViewDot;
extern std::int32_t g_activeLensFlareCount;
extern ScreenFlareCoord g_sunScreenCoord;

class NiAVObject
{
public:
    unsigned char unrecovered00[0x7C];
    NiTransform world;  // 0x7C
    unsigned char unrecoveredB0[0x60];
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "world offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

// The edges of a viewport.
template <class T>
struct NiRect
{
    T left;
    T right;
    T top;
    T bottom;
};

class NiCamera : public NiAVObject
{
public:
    bool WorldPtToScreenPt3(
        const NiPoint3& in,
        float& xOut,
        float& yOut,
        float& zOut,
        float zeroTolerance) const;  // compared: 0xef0fb0

    void PrepareLensFlares();  // compared: 0x152e220

    float         worldToCam[4][4];     // 110
    unsigned char unrecovered150[0x24];  // 150
    NiRect<float> port;                  // 174
    unsigned char unrecovered184[4];     // 184
};
static_assert(sizeof(NiCamera) == 0x188, "NiCamera size");
