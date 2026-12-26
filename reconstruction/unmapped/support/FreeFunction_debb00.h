// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondebb00, MetricKey_debb00, MetricCounters_debb00: GUESS(low)
#pragma once

#include <cstdint>

struct MetricKey_debb00 {
    std::uint32_t code;
    std::uint32_t category;
};

struct MetricCounters_debb00 {
    std::uint8_t header[0x1C];
    std::int32_t counter1C;
    std::int32_t counter20;
    std::int32_t counter24;
    std::int32_t counter28;
    std::int32_t counter2C;
    std::int32_t counter30;
    std::int32_t counter34;
    std::int32_t counter38;
    std::int32_t counter3C;
    std::int32_t counter40;
    std::int32_t counter44;
    std::int32_t counter48;
};

// Accumulates delta into the metric counter selected by key when key.category is 1.
void Functiondebb00(void* context, MetricKey_debb00 key, std::int32_t delta, MetricCounters_debb00* counters);  // compared: 0xdebb00
