// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers, CrashLogger PDB names, sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141870000_d_o2.cpp:669 (CC0-1.0)
// hkbGeneratorOutput, m_tracks, m_deleteTracks, Tracks, hkbGeneratorOutputUtils, TrackInfo, m_capacity, m_elementSizeBytes, m_flags, m_type, initTrackInfos, computeTrackBufferSizeBytes, initTracks: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkMemoryRouter: from hkLocalBuffer_36d590.h, labelled there
// EasyAlloc, a_numBones, a_numRagdollBones, a_numAttributes, a_numHands, a_numTracks, a_numFloatSlots, a_infos, a_size, a_tracks, a_allocator, a_numBytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkLocalBuffer_36d590.h"

// Takes a block that remembers its allocator and its size.
void* EasyAlloc(hkMemoryAllocator* a_allocator, std::int32_t a_numBytes);  // callee at 0xaa3a10

// What a node of a behaviour graph puts out in one step: a buffer with one track for each kind of value.
class hkbGeneratorOutput
{
public:
    struct Tracks;

    hkbGeneratorOutput(std::int32_t a_numBones, std::int32_t a_numRagdollBones, std::int32_t a_numAttributes, std::int32_t a_numHands,
        std::int32_t a_numTracks, std::int32_t a_numFloatSlots);

private:
    Tracks* m_tracks;        // 00
    bool    m_deleteTracks;  // 08
};
static_assert(sizeof(hkbGeneratorOutput) == 0x10, "hkbGeneratorOutput size");

class hkbGeneratorOutputUtils
{
public:
    // How much room one track takes.
    struct TrackInfo
    {
        std::uint16_t m_capacity;          // 0
        std::uint16_t m_elementSizeBytes;  // 2
        std::uint8_t  m_flags;             // 4
        std::uint8_t  m_type;              // 5
    };
    static_assert(sizeof(TrackInfo) == 0x6, "TrackInfo size");

    static void initTrackInfos(std::int32_t a_numBones, std::int32_t a_numRagdollBones, std::int32_t a_numAttributes, std::int32_t a_numHands,
        std::int32_t a_numFloatSlots, std::int32_t a_numTracks, TrackInfo* a_infos);  // callee at 0xaeca80
    static std::int32_t computeTrackBufferSizeBytes(std::int32_t a_numTracks, const TrackInfo* a_infos);  // callee at 0xaecb30
    static void         initTracks(std::int32_t a_size, std::int32_t a_numTracks, const TrackInfo* a_infos, hkbGeneratorOutput::Tracks* a_tracks);  // callee at 0xaecbb0
};
