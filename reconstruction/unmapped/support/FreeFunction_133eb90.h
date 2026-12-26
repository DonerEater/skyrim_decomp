// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sha256Text133eb90, Sha256TextDigest, Update, a_data, a_size, Finish, GetText, text, heap, capacity, data, inlineText, InlineText, Function133eb90: GUESS(low) STANDIN; original names are unknown
#pragma once

#include "InlineText_133e780.h"
#include "Sha256TextDigest_13db3f0.h"

// The SHA-256 hash with the functions that the merged class does not declare.
class Sha256Text133eb90 : public Sha256TextDigest
{
public:
    ~Sha256Text133eb90();  // callee at 0x13db4b0

    void Update(const void* a_data, std::size_t a_size);  // callee at 0x13db6d0
    void Finish();                                        // callee at 0x13db5d0

    // The hash as text.
    const char* GetText() const { return text.heap.capacity() > 0 ? text.heap.data() : text.inlineText; }
};

InlineText<char, 0x41> Function133eb90(const void* a_data, std::size_t a_size);  // compared: 0x133eb90
