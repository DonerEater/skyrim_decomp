// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node14e8530, unk00, next, List14e8530, head, DestroyNode14e8530: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Node14e8530
{
    std::uint8_t unk00[0x28]; // 0x00
    Node14e8530* next;        // 0x28
};

struct List14e8530
{
    Node14e8530* head; // 0x00

    ~List14e8530();
};

void DestroyNode14e8530(Node14e8530* node);
