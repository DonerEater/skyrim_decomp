// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted from the cited CommonLibSSE-NG body (ResizeNoConstruct); the rest is original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functiondd6ee0, FillStyles_dd6ee0, FillStyle_dd6ee0, Transform_dd6ee0, Reserve, FillRange_d31650, UPInt, rows, type, unk02, unk04, unk08, unk0C, unk10, unk14, unk18, unk1C, unk20, unk24, unk28, transform, unk4C, unk6C, unk8C: GUESS(low); the fields are those that the copy at 0xd31650 handles one by one
// ResizeNoConstruct, data, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there members of GArrayDataBase and its policy
// Adapted bodies: ResizeNoConstruct follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

struct Transform_dd6ee0
{
    float rows[2][4];  // 00
};

struct FillStyle_dd6ee0
{
    std::uint8_t     type;       // 00
    std::uint16_t    unk02;      // 02
    std::uint16_t    unk04;      // 04
    std::uint32_t    unk08;      // 08
    std::uint32_t    unk0C;      // 0C
    std::uint32_t    unk10;      // 10
    std::uint32_t    unk14;      // 14
    std::uint32_t    unk18;      // 18
    float            unk1C;      // 1C
    std::uint32_t    unk20;      // 20
    std::uint32_t    unk24;      // 24
    std::uint32_t    unk28;      // 28
    Transform_dd6ee0 transform;  // 2C
    Transform_dd6ee0 unk4C;      // 4C
    Transform_dd6ee0 unk6C;      // 6C
    float            unk8C[4];   // 8C
};
static_assert(offsetof(FillStyle_dd6ee0, transform) == 0x2C, "FillStyle_dd6ee0::transform offset");
static_assert(sizeof(FillStyle_dd6ee0) == 0x9C, "FillStyle_dd6ee0 size");

using UPInt = std::uint64_t;

// The Scaleform array, which grows by a quarter and gives memory back below half of its capacity.
struct FillStyles_dd6ee0
{
    void Reserve(const void* a_heapAddr, UPInt a_capacity);  // callee at 0xd36d40

    // Changes the size without building or destroying elements.
    void ResizeNoConstruct(const void* a_heapAddr, UPInt a_size)
    {
        if (a_size < size) {
            if (a_size < capacity / 2) {
                Reserve(a_heapAddr, a_size);
            }
        } else if (a_size >= capacity) {
            Reserve(a_heapAddr, a_size + a_size / 4);
        }
        size = a_size;
    }

    FillStyle_dd6ee0* data;      // 00
    UPInt             size;      // 08
    UPInt             capacity;  // 10
};

void FillRange_d31650(FillStyle_dd6ee0* a_first, UPInt a_count, const FillStyle_dd6ee0& a_value);  // callee at 0xd31650

void Functiondd6ee0(FillStyles_dd6ee0* a_styles, const FillStyle_dd6ee0& a_value, UPInt a_count);  // compared: 0xdd6ee0
