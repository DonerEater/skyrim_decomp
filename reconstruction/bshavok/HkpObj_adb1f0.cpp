// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xadb1f0 HkpObj_adb1f0::ApplyJobResults
// Adapted bodies: none
#include "HkpObj_adb1f0.h"

// Copies finished job root transforms and track outputs back into each character entry.
void HkpObj_adb1f0::ApplyJobResults(
    CharEntry_adb1f0* a_chars,
    JobEntry_adb1f0*  a_jobs,
    float             a_timestep,
    std::int32_t      a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        Character_adb1f0* character = a_chars[i].character;
        if (skipRoot == 0 && a_timestep != 0.0f) {
            JobHeader_adb1f0*   hdr = a_jobs[i].header;
            std::uint8_t*       base = reinterpret_cast<std::uint8_t*>(hdr);
            QsTransform_adb1f0* src = reinterpret_cast<QsTransform_adb1f0*>(base + hdr->worldFromModelDelta);
            QsTransform_adb1f0* dst = character->worldFromModel;
            dst->translation = src->translation;
            dst->rotation = src->rotation;
            dst->scale = src->scale;
        }
        void*             graphData = character->behaviorGraph->graphData;
        JobHeader_adb1f0* hdr = a_jobs[i].header;
        std::int32_t      trackCount = hdr->version > 2 ? hdr->trackCount : 0;
        std::uint8_t*     base = reinterpret_cast<std::uint8_t*>(hdr);
        void*             tracks = base + hdr->tracksDelta;
        void*             dest = character->GetTrackData();
        CopyTracks_adb1f0(tracks, trackCount, graphData, 0, dest);
    }
}
