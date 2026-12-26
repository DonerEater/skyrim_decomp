// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe4dd80 Functione4dd80
// Adapted bodies: none
// Functione4dd80, Object_e4dd80, EntryDesc_e4dd80, Helper_e76f30, Helper_e761c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Object_e4dd80
{
    std::uint8_t unk_00[0x28];
    void* unk_28;
};

void* Functione4dd80(Object_e4dd80* self);
