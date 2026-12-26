// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10507c0 Function10507c0
// Adapted bodies: none
// Function10507c0, Object_10507c0, Buf_10507c0, Helper_10a20d0, Helper_10a2190, Helper_aa29b0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Object_10507c0
{
    std::uint64_t unk_00;
    void* data;
    std::uint32_t count;
};

struct Buf_10507c0
{
    std::uint8_t bytes[0x40];
};

extern void Helper_10a20d0(Buf_10507c0* buf, std::uint32_t mode);
extern void Helper_10a2190(Buf_10507c0* buf, void** data, std::uint32_t arg, float val);
extern void Helper_aa29b0(void* data, std::uint32_t count, std::uint32_t elem_size);

void Function10507c0(Object_10507c0* self);
