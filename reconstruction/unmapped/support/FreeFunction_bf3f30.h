// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbf3f30 Functionbf3f30
// Adapted bodies: none
// Functionbf3f30, Item_bf3f30, Data_bf3f30, Owner_bf3f30, count_30, data_40, Process_bf4fb0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Item_bf3f30
{
    std::uint8_t unk_00[0x30];
};

struct Data_bf3f30
{
    std::uint8_t unk_00[0x30];
    std::int32_t count_30;
};

struct Owner_bf3f30
{
    std::uint8_t unk_00[0x40];
    Data_bf3f30* data_40;
};

void Process_bf4fb0(Owner_bf3f30* a_owner, std::int32_t a_index, float a_value, Item_bf3f30* a_out);
void Functionbf3f30(Owner_bf3f30* a_owner, float a_value, Item_bf3f30* a_out);
