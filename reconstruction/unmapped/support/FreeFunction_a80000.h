// Source exposure: mixed (community library source: JsonCpp 9cb88d2c, MIT; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing, following JsonCpp Value::append layout.
// SPDX-License-Identifier: MIT (JsonCpp, Copyright (c) 2007-2010 Baptiste Lepilleur; full text: licenses/jsoncpp.txt)
// Value, type, allocated, comments, start, limit, append: COMMUNITY(open-source-parsers/jsoncpp@9cb88d2c, MIT)
// Functiona80000, Valuea80000, value, unk0A, Size: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Valuea80000
{
    Valuea80000(const Valuea80000& a_other);           // external: 0xa7bad0
    ~Valuea80000();                                    // external: 0xa7cbd0
    // noexcept: Value::size() only reads counts and calls non-throwing C assertions, matching the exception data of 0xa80000.
    std::uint32_t Size() const noexcept;               // external: 0xa8ef90
    Valuea80000& operator[](std::uint32_t a_index);    // external: 0xa7d610
    // noexcept: Value::operator=(Value) only swaps scalar/pointer payload fields and cannot throw, matching the exception data of 0xa80000.
    Valuea80000& operator=(Valuea80000 a_other) noexcept;  // external: 0xa7cd50

    std::uint64_t value;      // 00
    std::uint8_t type;        // 08
    std::uint8_t allocated;   // 09
    std::uint8_t unk0A[6];    // 0A
    void* comments;           // 10
    std::size_t start;        // 18
    std::size_t limit;        // 20
};
static_assert(sizeof(Valuea80000) == 0x28, "Valuea80000 size");

Valuea80000& Functiona80000(Valuea80000* a_this, const Valuea80000& a_value);  // compared: 0xa80000
