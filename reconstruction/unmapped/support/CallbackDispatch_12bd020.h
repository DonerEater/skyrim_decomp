// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Record_12bd020, CallbackDispatch_12bd020, Leaf_12bd020, Helper_12b2ef0, Compute_12b4840, Init, unk00, unk08, unk09, unk10, unk18, callback, Function12bd020, a_a, a_b, a_c, a_key, storage, rec, code: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// Stack-allocated record populated by Init() at 0x12bbda0.
struct Record_12bd020
{
    Record_12bd020* Init();  // external: 0x12bbda0

    std::uint64_t unk00;          // 00
    std::uint8_t  unk08;          // 08
    std::uint8_t  unk09[7];       // 09
    std::uint64_t unk10;          // 10
    std::uint8_t  unk18[0x430];   // 18
};
static_assert(sizeof(Record_12bd020) == 0x448, "Record_12bd020 size");

void          Leaf_12bd020(std::uint64_t a_a, std::uint64_t a_b, void* a_c);  // external: 0x12b1ec0
void          Helper_12b2ef0(std::uint64_t a_a);                               // external: 0x12b2ef0
std::uint32_t Compute_12b4840(std::uint64_t a_key);                            // external: 0x12b4840

// Partial view of the owner class holding the std::function callback at offset 0x08.
class CallbackDispatch_12bd020
{
public:
    // Initializes a local record, runs three helper calls on its fields, and invokes the stored callback.
    void Function12bd020();  // compared: 0x12bd020

    std::uint64_t                                                   unk00;     // 00
    std::function<void(std::uint32_t, std::uint64_t, std::uint8_t)> callback;  // 08
};
static_assert(offsetof(CallbackDispatch_12bd020, callback) == 0x08, "CallbackDispatch_12bd020::callback offset");
