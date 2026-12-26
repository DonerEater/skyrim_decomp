// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WordStack_116d7e0, WordRef116d7e0, GetLast, word, words, count, unk08: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Refers to one word, or to none.
struct WordRef116d7e0
{
    explicit WordRef116d7e0(std::uint64_t* a_word) : word(a_word) {}

    std::uint64_t* word;  // 00
};

class WordStack_116d7e0
{
public:
    WordRef116d7e0 GetLast() const;  // compared: 0x116d7e0

    std::uint64_t* words;  // 00
    std::uint64_t  unk08;  // 08
    std::uint32_t  count;  // 10
};
