// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x12da120 (reconstruction/unmapped/support/FreeFunction_12da120.cpp).
// Function1319470, allocate1319470, initialize1319470, Pair1319470, first, second: GUESS(low)
// source, pair: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

struct Pair1319470
{
    std::uint64_t first;
    std::uint64_t second;
};

extern void* (*allocate1319470)(unsigned);
void* initialize1319470(void*, std::shared_ptr<void>, Pair1319470, void*, void*);

void* Function1319470(const std::shared_ptr<void>* source, const Pair1319470* pair, void* first, void* second);  // compared: 0x1319470
