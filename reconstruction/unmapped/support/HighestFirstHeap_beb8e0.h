// Source exposure: mixed (this project's unit for 0xbeb640; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HighestFirstHeap_beb8e0: GUESS(low) STANDIN
// SiftUp, a_index, item, start, parent: GUESS(low)
// BinaryHeap9f1520, Itembeb640, HighestFirstbeb640, items, IsBelow: from the included headers, labelled there
#pragma once

#include "bscore/BinaryHeap9f1520.h"

#include <cstdint>

// The heap of the merged header with the way up.
class HighestFirstHeap_beb8e0 : public BinaryHeap9f1520<Itembeb640, HighestFirstbeb640>
{
public:
    std::uint32_t SiftUp(std::uint32_t a_index);  // compared: 0xbeb8e0
};
