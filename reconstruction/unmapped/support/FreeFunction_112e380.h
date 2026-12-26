// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x112e380 Function112e380
// Adapted bodies: none
// Function112e380, Buf_112e380, Object_112e380, Helper_112b220, Helper_112ea80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Buf_112e380
{
    std::uint8_t unk_00[0x10];
    std::int32_t cap_10;
    std::int32_t pos_14;
    std::uint8_t* data_18;
};

struct Object_112e380
{
    std::uint8_t unk_00[0x20];
    Buf_112e380* buf_20;
};

extern void Helper_112b220(Buf_112e380* buf);
extern void Helper_112ea80(Buf_112e380* buf, std::uint32_t tag, std::uint32_t arg);

std::uint32_t Function112e380(Object_112e380* self, std::uint32_t arg, std::int32_t val);
