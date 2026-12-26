// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the layout and the loop shape are read from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// TESWaterSystem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDM: STANDIN GUESS(low)
// WaterItem, items, count, flags, Function52cf60, TestBit: GUESS(low); offsets and the flag bits are read from the listing
// unk08, unk40, unk4C, unkA8, unkB0, unkB8, unkB9: GUESS(low); NN is the offset; 0x9a0600 writes unkA8 and unkB8, the second as a flag
#pragma once

#include <cstdint>
#include <cstddef>

class BSTSingletonSDM
{
public:
    virtual ~BSTSingletonSDM() = default;
};

struct WaterItem
{
    std::uint8_t pad00[0x10];
    std::uint16_t flags;  // 10
};

class TESWaterSystem : public BSTSingletonSDM
{
public:
    WaterItem* Function52cf60(bool a_flag);  // compared: 0x52cf60

    std::uint8_t unk08[0x30];
    WaterItem** items;    // 38
    std::uint8_t unk40[8];
    std::uint32_t count;  // 48
    std::uint8_t unk4C[0x5C];
    std::uint64_t unkA8;  // A8
    std::uint8_t unkB0[8];
    bool unkB8;           // B8
    std::uint8_t unkB9[0x77];
};
static_assert(offsetof(TESWaterSystem, items) == 0x38, "items offset");
static_assert(offsetof(TESWaterSystem, count) == 0x48, "count offset");
static_assert(offsetof(TESWaterSystem, unkA8) == 0xA8, "unkA8 offset");
static_assert(offsetof(TESWaterSystem, unkB8) == 0xB8, "unkB8 offset");
static_assert(sizeof(TESWaterSystem) == 0x130, "TESWaterSystem size");
