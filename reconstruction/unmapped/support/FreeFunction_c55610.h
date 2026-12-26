// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Channel_c55610, Channel_c55610::first, Channel_c55610::second, Track_c55610, Track_c55610::modes, Track_c55610::channels, Pose_c55610, Pose_c55610::values, SelectValue_c55610: GUESS(low) STANDIN; placeholders for picking one of two stored values by a two-bit mode
#pragma once

// One channel's stored values; only the first two are read.
struct Channel_c55610
{
    float first;  // 00
    float second;  // 04
    char unk0008[0xc];  // 08
};
static_assert(sizeof(Channel_c55610) == 0x14, "Channel_c55610 size");

// Two mode bits per channel in the first byte, then three channels.
struct Track_c55610
{
    unsigned char modes;  // 00
    char unk0001[0x3];  // 01
    Channel_c55610 channels[3];  // 04
};
static_assert(sizeof(Track_c55610) == 0x40, "Track_c55610 size");

// One output entry; only the values from its middle on are written.
struct Pose_c55610
{
    char unk0000[0x10];  // 00
    float values[4];  // 10
};
static_assert(sizeof(Pose_c55610) == 0x20, "Pose_c55610 size");

void SelectValue_c55610(int index, int channel, const Track_c55610* tracks, Pose_c55610* poses);
