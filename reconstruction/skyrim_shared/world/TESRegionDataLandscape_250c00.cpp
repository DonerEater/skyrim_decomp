// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the blend of the two priorities follows TESRegionDataMap::CopyFrom (reconstruction/unmapped/support/TESRegionDataMap_251f50.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Recipe reason: the rounding of the blended priority compares floats without an unordered-result check, which only the fast floating-point recipe does.
// 0x250c00 TESRegionDataLandscape::CopyFrom
// CI hash: 0x250c00 ?CopyFrom@TESRegionDataLandscape@@UEAAXPEAVTESRegionData@@I@Z
// Adapted bodies: TESRegionDataLandscape::CopyFrom, whose last branch follows TESRegionDataMap::CopyFrom (reconstruction/unmapped/support/TESRegionDataMap_251f50.cpp, CC0-1.0).
#include "TESRegionDataLandscape_250c00.h"

#include <cmath>

namespace
{
    // The highest priority, in percent.
    constexpr int kFullPriority = 100;
    // Turns the sum of the weighted priorities into a priority: half of a percent.
    constexpr float kBlendScale = 0.005f;
}

// Merges another landscape record into this one if a_copy is not zero. With the byte at 0x9 set here, everything is taken
// over; with it set there only, nothing is. Otherwise the record with flags wins, the higher priority decides between two
// of them, and two records without flags share a blended priority and the icon name of the higher one.
void TESRegionDataLandscape::CopyFrom(TESRegionData* a_src, std::uint32_t a_copy)
{
    BSString iconName;

    if (!a_src || a_src->GetType() != Type::kLand || !a_copy) {
        return;
    }

    TESRegionDataLandscape* const source = static_cast<TESRegionDataLandscape*>(a_src);
    if (dataHeader.unk09) {
        dataHeader.flags = source->dataHeader.flags;
        Function24ff10(source->GetPriority());
        source->GetIconFileName(&iconName);
        SetIconFileName(&iconName);
    } else {
        if (source->dataHeader.unk09) {
            return;
        }

        if (dataHeader.flags) {
            if (source->dataHeader.flags && source->GetPriority() > GetPriority()) {
                dataHeader.flags = source->dataHeader.flags;
                Function24ff10(source->GetPriority());
                source->GetIconFileName(&iconName);
                SetIconFileName(&iconName);
            }
            return;
        }

        if (source->dataHeader.flags) {
            dataHeader.flags = source->dataHeader.flags;
            Function24ff10(source->GetPriority());
            source->GetIconFileName(&iconName);
            SetIconFileName(&iconName);
        } else {
            if (source->GetPriority() > GetPriority()) {
                source->GetIconFileName(&iconName);
                SetIconFileName(&iconName);
            }
            const int current = GetPriority();
            const int incoming = source->GetPriority();
            const float weighted = static_cast<float>((kFullPriority - current) * incoming) +
                                   static_cast<float>(current * current) +
                                   static_cast<float>((kFullPriority - incoming) * current + incoming * incoming);
            Function24ff10(static_cast<std::uint8_t>(std::floor(weighted * kBlendScale)));
        }
    }
}
