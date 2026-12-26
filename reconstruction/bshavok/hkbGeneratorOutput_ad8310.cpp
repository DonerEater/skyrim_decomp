// Source exposure: mixed (the public Fallout 4 sibling decompilation; community headers, CrashLogger PDB names, sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xad8310 hkbGeneratorOutput::hkbGeneratorOutput
// CI hash: 0xad8310 ??0hkbGeneratorOutput@@QEAA@HHHHHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141870000_d_o2.cpp:702 hkbGeneratorOutput::hkbGeneratorOutput (CC0-1.0)
// Adapted bodies: hkbGeneratorOutput::hkbGeneratorOutput from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "hkbGeneratorOutput_ad8310.h"

// Makes a buffer with room for all tracks of a character.
hkbGeneratorOutput::hkbGeneratorOutput(std::int32_t a_numBones, std::int32_t a_numRagdollBones, std::int32_t a_numAttributes, std::int32_t a_numHands,
    std::int32_t a_numTracks, std::int32_t a_numFloatSlots) :
    m_deleteTracks(true)
{
    hkbGeneratorOutputUtils::TrackInfo* const infos = TakeStackArray<hkbGeneratorOutputUtils::TrackInfo>(a_numTracks);
    hkbGeneratorOutputUtils::initTrackInfos(a_numBones, a_numRagdollBones, a_numAttributes, a_numHands, a_numFloatSlots, a_numTracks, infos);
    const std::int32_t bytes = hkbGeneratorOutputUtils::computeTrackBufferSizeBytes(a_numTracks, infos);
    auto* const        router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    m_tracks = static_cast<Tracks*>(EasyAlloc(router->Heap, bytes & ~0x0F));
    hkbGeneratorOutputUtils::initTracks(bytes, a_numTracks, infos, m_tracks);
    ReleaseStackArray(infos, a_numTracks);
}
