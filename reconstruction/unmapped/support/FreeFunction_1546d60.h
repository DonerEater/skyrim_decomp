// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// State_1546d60, gDevice_1546d60, gTable_1546d60, Clear_1546d60, BindFirst_1546d60, Bind_1546d60, Enable_1546d60, Commit_1546d60, kNoSlot_1546d60, kDefaultMode_1546d60, Function_1546d60: GUESS(low)
#pragma once

#include <cstdint>

struct State_1546d60
{
    std::uint8_t unk00[0xc];
    std::uint8_t flags;
};

struct Device_1546d60;
struct Table_1546d60;

extern Device_1546d60 gDevice_1546d60;
extern Table_1546d60 gTable_1546d60;

void Clear_1546d60(Device_1546d60* device, float red, float green, float blue, float alpha);
void BindFirst_1546d60(Table_1546d60* table, std::int32_t slot, std::int32_t source, std::int32_t mode, bool enabled);
void Bind_1546d60(Table_1546d60* table, std::int32_t slot, std::int32_t source, std::int32_t mode, bool enabled);
void Enable_1546d60(Device_1546d60* device, bool enabled);
void Commit_1546d60(Device_1546d60* device);

void Function_1546d60(const State_1546d60* state);
