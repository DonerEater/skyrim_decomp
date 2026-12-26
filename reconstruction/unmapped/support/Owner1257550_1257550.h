// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x1257490 (reconstruction/unmapped/support/Owner1257490_1257490.cpp).
// Owner1257550, List1257550, Add, Callee12ba520, unk00, unk08, enabled: GUESS(low) STANDIN
// a_callback, a_list, id: GUESS(low) STANDIN
// Adapted bodies: Owner1257550::Add, from reconstruction/unmapped/support/Owner1257490_1257490.cpp.
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// A list that takes a callback by value and answers with an id.
class List1257550
{
public:
    // Stores the callback and returns its id.
    std::size_t Callee12ba520(std::function<void()> a_callback);  // callee at 0x12ba520, declared only
};

// An object that registers callbacks while it is enabled.
class Owner1257550
{
public:
    // Hands the callback to the list and returns its id, or the all-ones value while not enabled.
    std::size_t Add(List1257550* a_list, std::function<void()> a_callback);  // compared: 0x1257550

    std::uint64_t unk00;  // 00
    std::uint8_t unk08;   // 08
    std::uint8_t enabled; // 09
};
