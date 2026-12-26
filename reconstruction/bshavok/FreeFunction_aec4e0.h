// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScaleFurtherTracks, GeneratorOutputaec4e0, TrackListaec4e0, TrackHeaderaec4e0, tracks, headers, Headers, weight, numBytes, numTracks, kFirstScaledTrack, a_scale, a_output, unk00, unk08, unk0C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Describes one track of a generator's output.
struct TrackHeaderaec4e0
{
    std::uint64_t unk00;   // 00
    float         weight;  // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(TrackHeaderaec4e0) == 0x10, "TrackHeaderaec4e0 size");

// The memory block of the output. It begins with one header for each track.
struct TrackListaec4e0
{
    TrackHeaderaec4e0* Headers() { return headers; }

    std::int32_t      numBytes;    // 00
    std::int32_t      numTracks;   // 04
    std::uint64_t     unk08;       // 08
    TrackHeaderaec4e0 headers[1];  // 10, numTracks of them
};
static_assert(offsetof(TrackListaec4e0, headers) == 0x10, "headers offset");

struct GeneratorOutputaec4e0
{
    TrackListaec4e0* tracks;  // 00
};

void ScaleFurtherTracks(float a_scale, const GeneratorOutputaec4e0& a_output);
