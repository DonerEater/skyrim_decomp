// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// BarterItem228940, BarterEntry228940: GUESS(low) STANDIN
// BarterEntry228940::item, GetItemGoldValue228940, ScaleValue228940, GetEntryMultiplier228940, Function228940, item, value, mult, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BarterItem228940
{
};

struct BarterEntry228940
{
    BarterItem228940* item;
};
static_assert(offsetof(BarterEntry228940, item) == 0x0, "BarterEntry228940::item offset");

std::int32_t GetItemGoldValue228940(BarterItem228940* item);
float ScaleValue228940(float value, float mult);
float GetEntryMultiplier228940(BarterEntry228940* entry);

float Function228940(BarterEntry228940* entry);  // compared: 0x228940
