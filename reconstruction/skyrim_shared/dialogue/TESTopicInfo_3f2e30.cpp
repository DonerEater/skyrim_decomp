// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2e30 TESTopicInfo::Function3f2e30
// CI hash: 0x3f2e30 ?Function3f2e30@TESTopicInfo@@QEAAXXZ
// Adapted bodies: none
#include "TESTopicInfo_3f2e30.h"

namespace {
// The change flag that records the said-once state.
constexpr std::uint32_t kSaidOnce = 0x80000000u;
}

// Marks the info as said once and records the change, unless the info is a refusal.
void TESTopicInfo::Function3f2e30()
{
    if (!data.IsRefusal()) {
        saidOnce = true;
        AddChange(kSaidOnce);
    }
}
