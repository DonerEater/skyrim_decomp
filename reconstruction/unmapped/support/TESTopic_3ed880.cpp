// Source exposure: mixed (this project's unit for 0x3f0910; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x3ed880 TESTopic::~TESTopic
// CI hash: 0x3ed880 ??1TESTopic@@UEAA@XZ
#include "TESTopic_3ed880.h"

// guess: deletes the topic's lines, releases their array and clears the form's data.
TESTopic::~TESTopic()
{
    // the index handed to every line before it goes
    constexpr std::uint16_t kAllInfoIndices = 0xFFFF;

    for (std::uint32_t i = 0; i < numTopicInfos; ++i) {
        TESTopicInfo* info = topicInfos[i];
        if (info) {
            info->Function3f2620(kAllInfoIndices);
            delete info;
        }
    }
    FreeLineArray(topicInfos);
    topicInfos = nullptr;
    numTopicInfos = 0;
    TESForm::ClearData();
}
