// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included headers; CrashLogger names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGeneratorOutput: EXE_RTTI STANDIN; merged headers declare it with other partial views
// hkbGeneratorOutput::ClearTracks, hkbGeneratorOutput::tracks: GUESS(low)
// TrackHeader_aeb9c0, capacity, count, offset, elementSize, weight, flags, unk0D, kListFlags, Tracks_aeb9c0, unk00, trackCount, unk08, GetHeaders, kFirstClearedTrack: GUESS(low) STANDIN
// Track_aeb9c0, header, data, a_tracks, a_index, FillBlocks, a_to, a_value, a_count, to, low, high: GUESS(low)
// g_maxFloats1867480: GUESS(low); named for its value
// hkVector4: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

// Describes one track of an animation pose.
struct TrackHeader_aeb9c0
{
    static constexpr std::uint8_t kListFlags = 6;  // guess: only the first count elements are in use

    std::int16_t capacity;     // 00
    std::int16_t count;        // 02
    std::int16_t offset;       // 04
    std::int16_t elementSize;  // 06
    float        weight;       // 08
    std::uint8_t flags;        // 0C
    std::uint8_t unk0D[0x3];   // 0D
};
static_assert(sizeof(TrackHeader_aeb9c0) == 0x10, "TrackHeader_aeb9c0 size");

// The start of a block of tracks. The descriptions of the tracks follow it, then their data.
struct Tracks_aeb9c0
{
    TrackHeader_aeb9c0* GetHeaders() { return reinterpret_cast<TrackHeader_aeb9c0*>(this + 1); }

    std::int32_t  unk00;       // 00
    std::int32_t  trackCount;  // 04
    std::uint64_t unk08;       // 08
};
static_assert(sizeof(Tracks_aeb9c0) == 0x10, "Tracks_aeb9c0 size");

// One track of a block: its description and its data.
struct Track_aeb9c0
{
    Track_aeb9c0(Tracks_aeb9c0* a_tracks, std::int32_t a_index) :
        header(&a_tracks->GetHeaders()[a_index]),
        data(reinterpret_cast<std::uint8_t*>(a_tracks) + a_tracks->GetHeaders()[a_index].offset)
    {
    }

    TrackHeader_aeb9c0* header;  // 00
    void*               data;    // 08
};

// Writes the same 16 bytes a_count times.
inline void FillBlocks(void* a_to, const void* a_value, std::int32_t a_count)
{
    std::uint64_t*      to = static_cast<std::uint64_t*>(a_to);
    const std::uint64_t low = static_cast<const std::uint64_t*>(a_value)[0];
    const std::uint64_t high = static_cast<const std::uint64_t*>(a_value)[1];
    for (std::int32_t i = 0; i < a_count; ++i) {
        to[0] = low;
        to[1] = high;
        to += 2;
    }
}

struct hkbGeneratorOutput
{
    static constexpr std::int32_t kFirstClearedTrack = 3;

    void ClearTracks();  // compared: 0xaeb9c0

    Tracks_aeb9c0* tracks;  // 00
};

extern const hkVector4 g_maxFloats1867480;  // data at 0x1867480: 3.40282e38, almost the largest float, in every lane
