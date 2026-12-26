// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations through the included headers; CrashLogger names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xaeb9c0 hkbGeneratorOutput::ClearTracks
// CI hash: 0xaeb9c0 ?ClearTracks@hkbGeneratorOutput@@QEAAXXZ
// Adapted bodies: none.
#include "hkbGeneratorOutput_aeb9c0.h"

// Takes the weight from every track after the first three and fills its data with a value near the largest float. A list track becomes empty instead.
void hkbGeneratorOutput::ClearTracks()
{
    const std::int32_t trackCount = tracks->trackCount;
    for (std::int32_t i = kFirstClearedTrack; i < trackCount; ++i) {
        Track_aeb9c0 track(tracks, i);
        track.header->weight = 0.0f;
        if ((track.header->flags & TrackHeader_aeb9c0::kListFlags) == 0) {
            const std::int32_t size = track.header->elementSize * track.header->capacity;
            if (size > 0) {
                const hkVector4 start = g_maxFloats1867480;
                FillBlocks(track.data, &start, (size + 15) >> 4);
            }
        } else {
            track.header->count = 0;
        }
    }
}
