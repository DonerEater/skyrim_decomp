// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; solved units; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the sibling body named in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_0_f2.cpp:172
// BSFadeNode::OnVisible, NiNode::OnVisible: CRASHLOGGER_PDB(59818@2026.10.24); the meaning of the second argument is a guess
// BSFadeNode, NiCamera, NiCullingProcess: STANDIN EXE_RTTI; partial views
// camera, cameraRelatedUpdates, currentFade, unk13C, unk153: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UpdateFadeAmount, FadeUpdateData, GetWorldLocation, GetLODAdjust: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ComputeFadeAlpha: CRASHLOGGER_PDB(59818@2026.10.24)
// position, distanceScale, GetFadeKind, kAlwaysShownKind, g_fadeEnabled20d663c, g_fadeDistanceOverride33d3c54, g_fadeFrame20d6690, g_frameSeconds20d68d4: GUESS(low); as in BSFadeNode_14e7120.h and BSFadeNode_14e6440.h
// g_fadeNodes20d663d, g_fadeSeconds20d666c, g_fadeStepLimit20d668c, kFadeSettledBit, kAlwaysDrawnBit, a_position, a_distanceScale, a_viewpoint, a_distance, a_maxAlpha, maxAlpha, distance, step, fade, unk20, unk110: GUESS(low)
// lodAdjust, unk128, unk12C, unk134, unk140, unk154, a_process: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_alphaGroupIndex: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiCullingProcess::unk00: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_14e5f60.h"

class NiCamera : public NiAVObject
{
public:
    const NiPoint3& GetWorldLocation() const { return world.translate; }
    float           GetLODAdjust() const { return lodAdjust; }

    std::uint8_t unk110[0x74];  // 110
    float        lodAdjust;     // 184
};
static_assert(offsetof(NiCamera, lodAdjust) == 0x184, "NiCamera::lodAdjust offset");

// Partial view: the virtual functions are not declared; the start of the object is unnamed here.
class NiCullingProcess
{
public:
    std::uint8_t    unk00[0x18];           // 000
    const NiCamera* camera;                // 018
    std::uint8_t    unk20[0xFC];           // 020
    bool            cameraRelatedUpdates;  // 11C
};
static_assert(offsetof(NiCullingProcess, cameraRelatedUpdates) == 0x11C, "NiCullingProcess::cameraRelatedUpdates offset");

extern bool         g_fadeNodes20d663d;  // rva: 0x20d663d
extern bool         g_fadeEnabled20d663c;  // rva: 0x20d663c
extern float        g_fadeDistanceOverride33d3c54;  // rva: 0x33d3c54
extern float        g_frameSeconds20d68d4;  // rva: 0x20d68d4
extern float        g_fadeSeconds20d666c;  // rva: 0x20d666c
extern float        g_fadeStepLimit20d668c;  // rva: 0x20d668c
extern std::int32_t g_fadeFrame20d6690;  // rva: 0x20d6690

class BSFadeNode : public NiNode
{
public:
    // The point a fade is judged from, with the scale for its distance.
    struct FadeUpdateData
    {
        FadeUpdateData(const NiPoint3& a_position, float a_distanceScale) : position(a_position), distanceScale(a_distanceScale) {}

        NiPoint3 position;       // 00
        float    distanceScale;  // 0C
    };

    enum : std::uint32_t
    {
        kFadeSettledBit = 14,
        kAlwaysDrawnBit = 15
    };
    static constexpr std::uint8_t kAlwaysShownKind = 6;

    std::uint8_t GetFadeKind() const { return unk153 & 0xF; }

    void  OnVisible(NiCullingProcess& a_process, std::int32_t a_alphaGroupIndex) override;  // 34, compared: 0x14e5f60
    float ComputeFadeAlpha(const FadeUpdateData& a_viewpoint, float& a_distance);  // callee at 0x14e7120
    void  UpdateFadeAmount(float a_maxAlpha, const FadeUpdateData& a_viewpoint);   // callee at 0x14e6170

    float         unk128;        // 128
    float         unk12C;        // 12C
    float         currentFade;   // 130
    std::uint32_t unk134[2];     // 134
    std::int32_t  unk13C;        // 13C
    std::uint8_t  unk140[0x13];  // 140
    std::uint8_t  unk153;        // 153
    std::uint8_t  unk154[0x4];   // 154
};
static_assert(offsetof(BSFadeNode, unk153) == 0x153, "BSFadeNode::unk153 offset");
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");
