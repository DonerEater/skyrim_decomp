// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Vector_f27990, Tracker_f27990, Functionf27990: GUESS(low)
#pragma once

#include <cstdint>

struct Vector_f27990
{
    float x;
    float y;
    float z;
};

struct Tracker_f27990
{
    unsigned char unk000[0x218];
    std::uint32_t id;     // 218
    Vector_f27990 first;  // 21C
    Vector_f27990 third;  // 228
    Vector_f27990 second; // 234
    Vector_f27990 fourth; // 240
    float rate;           // 24C
    float maximum;        // 250
};

bool Functionf27990(Tracker_f27990* tracker, std::uint32_t id, const Vector_f27990& first, const Vector_f27990& second, const Vector_f27990& third, const Vector_f27990& fourth, float step);
