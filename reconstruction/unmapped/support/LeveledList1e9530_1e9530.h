// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LeveledList1e9530, Calculate, Function1e90f0, ExtraDataList1e9530, Function169350, FormList1e9530, GetCalcLevel, a_count, a_flag, a_level, a_out, a_reference, a_scale, a_value, baseLevel, extraList, factor, level, scaled, unk00, value: GUESS(low)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the parts the code needs
#pragma once

#include <cstddef>
#include <cstdint>

class FormList1e9530;

class ExtraDataList1e9530
{
public:
    void Function169350(float* a_scale, std::uint32_t* a_value);  // callee at 0x169350
};

class TESObjectREFR
{
public:
    std::uint16_t GetCalcLevel(bool a_flag);  // callee at 0x300b90

    std::uint8_t        unk00[0x70];  // 00
    ExtraDataList1e9530 extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class LeveledList1e9530
{
public:
    // Works out the list for the level of a reference.
    void Calculate(TESObjectREFR* a_reference, FormList1e9530* a_out);  // compared: 0x1e9530

    void Function1e90f0(std::uint16_t a_level, std::uint16_t a_count, FormList1e9530* a_out, std::uint32_t a_value, bool a_flag);  // callee at 0x1e90f0
};
