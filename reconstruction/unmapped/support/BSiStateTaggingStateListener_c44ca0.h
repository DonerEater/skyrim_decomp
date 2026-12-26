// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSiStateTaggingStateListener: EXE_RTTI STANDIN; partial
// a_first, a_second, unk08, unk0A, unk0C, unk10, unk14: GUESS(low)
#pragma once

#include <cstdint>

class BSiStateTaggingStateListener
{
public:
    BSiStateTaggingStateListener(std::uint32_t a_first, std::uint32_t a_second);
    virtual ~BSiStateTaggingStateListener();  // 00

    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint8_t unk0C[0x4];  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
