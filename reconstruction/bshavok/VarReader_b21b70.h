// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VarInfo_b21b70, unk00, unk02, type, unk05, ValueStore_b21b70, words, unk18, ptrs, LookupSlot_b21b70, VarReader_b21b70, ReadAsFloat, infos: GUESS(low)
#pragma once

#include <cstdint>

struct VarInfo_b21b70
{
    std::uint16_t unk00;  // 00
    std::uint16_t unk02;  // 02
    std::int8_t   type;   // 04
    std::uint8_t  unk05;  // 05
};

struct ValueStore_b21b70
{
    std::uint8_t  unk00[0x10];  // 00
    std::int32_t* words;        // 10
    std::uint8_t  unk18[0x18];  // 18
    void**        ptrs;         // 30
};

std::int32_t LookupSlot_b21b70(void* a_map, void* a_key, std::int32_t a_index);

struct VarReader_b21b70
{
    float ReadAsFloat(const ValueStore_b21b70* a_store, void* a_map, void* a_key, std::int32_t a_index);

    const VarInfo_b21b70* infos;  // 00
};
