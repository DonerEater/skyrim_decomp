// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x129da40 Function129da40
// Adapted bodies: none
// Function129da40, Element_129da40, Range_129da40, Span_129da40: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Element_129da40 {
    std::uint64_t a;
    std::uint64_t b;
};

struct Range_129da40 {
    Element_129da40* begin;
    Element_129da40* end;
};

struct Span_129da40 {
    Element_129da40* data;
    std::int64_t count;
};

Span_129da40 Function129da40(const Range_129da40* range);
