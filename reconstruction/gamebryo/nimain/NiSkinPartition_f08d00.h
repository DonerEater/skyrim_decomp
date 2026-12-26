// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-in for NiSkinPartition comparator.
// NiSkinPartition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinPartition::Functionf08d00, SkinPartitionWeight, unknown00, weight: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct SkinPartitionWeight
{
    std::uint32_t unknown00;  // 00
    float weight;             // 04
};

class NiSkinPartition
{
public:
    static std::int32_t Functionf08d00(const SkinPartitionWeight* a_lhs, const SkinPartitionWeight* a_rhs);  // compared: 0xf08d00
};
