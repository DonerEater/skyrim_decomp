// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// QsTransform_adb1f0, BehaviorGraph_adb1f0, Character_adb1f0, CharEntry_adb1f0, JobHeader_adb1f0, JobEntry_adb1f0, HkpObj_adb1f0, ApplyJobResults, CopyTracks_adb1f0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct QsTransform_adb1f0
{
    __m128 translation;  // 00
    __m128 rotation;     // 10
    __m128 scale;        // 20
};

struct BehaviorGraph_adb1f0
{
    std::uint8_t unk00[0x20];  // 00
    void*        graphData;    // 20
};

struct Character_adb1f0
{
    void* GetTrackData();

    std::uint8_t          unk00[0x50];     // 00
    BehaviorGraph_adb1f0* behaviorGraph;   // 50
    std::uint8_t          unk58[0x30];     // 58
    QsTransform_adb1f0*   worldFromModel;  // 88
};

struct CharEntry_adb1f0
{
    Character_adb1f0* character;    // 00
    std::uint8_t      unk08[0x48];  // 08
};

struct JobHeader_adb1f0
{
    std::uint32_t unk00;                // 00
    std::int32_t  version;              // 04
    std::uint8_t  unk08[0x0C];          // 08
    std::int16_t  worldFromModelDelta;  // 14
    std::uint8_t  unk16[0x1C];          // 16
    std::int16_t  trackCount;           // 32
    std::int16_t  tracksDelta;          // 34
};

struct JobEntry_adb1f0
{
    JobHeader_adb1f0* header;  // 00
    std::uint64_t     unk08;   // 08
};

void CopyTracks_adb1f0(void* a_tracks, std::int32_t a_count, void* a_graphData, std::int32_t a_flag, void* a_dest);

struct HkpObj_adb1f0
{
    void ApplyJobResults(
        CharEntry_adb1f0* a_chars,
        JobEntry_adb1f0*  a_jobs,
        float             a_timestep,
        std::int32_t      a_count);

    std::uint8_t unk00[0x15C];  // 000
    std::uint8_t skipRoot;      // 15C
};
