// 0xdebb00 Functiondebb00
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
#include "FreeFunction_debb00.h"

// Accumulates delta into the metric counter selected by key when key.category is 1.
void Functiondebb00(void*, MetricKey_debb00 key, std::int32_t delta, MetricCounters_debb00* counters)
{
    if (key.category != 1u) {
        return;
    }

    switch (key.code) {
    case 0x06u:
        counters->counter1C += delta;
        break;
    case 0x0Cu:
        counters->counter24 += delta;
        break;
    case 0x07u:
        counters->counter20 += delta;
        break;
    case 0x08u:
        counters->counter28 += delta;
        break;
    case 0x0Au:
        counters->counter2C += delta;
        break;
    case 0x1Eu:
    case 0x1Fu:
    case 0x20u:
    case 0x22u:
    case 0x27u:
    case 0x29u:
    case 0x37u:
        counters->counter30 += delta;
        break;
    case 0x1Bu:
    case 0x1Cu:
    case 0x1Du:
    case 0x23u:
    case 0x28u:
    case 0x2Au:
    case 0x36u:
        counters->counter34 += delta;
        break;
    case 0x17u:
    case 0x18u:
    case 0x19u:
    case 0x1Au:
    case 0x24u:
        counters->counter38 += delta;
        break;
    case 0x00u:
        counters->counter3C += delta;
        break;
    case 0x0Du:
        counters->counter40 += delta;
        break;
    case 0x12u:
        counters->counter44 += delta;
        break;
    case 0x16u:
        counters->counter48 += delta;
        break;
    default:
        break;
    }
}
