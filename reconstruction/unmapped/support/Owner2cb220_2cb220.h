// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_2_o2.cpp:1051
// Adapted bodies: Owner2cb220::Function2cb220, from src/f4staging/f4blk_1403c0000_2_o2.cpp (0x1403c2cd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// FlaggedData, FlaggedData::flags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// status, data, mask, set: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Owner2cb220, Owner2cb220::Function2cb220, FlaggedData::unk00, FlaggedData::Change, Owner2cb220::unk00, Owner2cb220::unk41: GUESS(low)
// The pointer is at 68 here and at 50 in the sibling.
#pragma once

#include <cstdint>

// The object behind the owner's pointer; only its bit mask is used, the unknown bytes keep its place.
struct FlaggedData
{
    std::uint8_t  unk00[0x58];  // 00
    std::uint32_t flags;        // 58

    // Sets the mask bits in flags when set is true and clears them otherwise.
    void Change(std::uint32_t mask, bool set)
    {
        if (set) {
            flags |= mask;
        } else {
            flags &= ~mask;
        }
    }
};

// The owner of the pointer; only the members the code uses are declared, the unknown bytes keep their places.
class Owner2cb220
{
public:
    // When bit 0 of status is set and data is not null, sets the mask bits in the data's flags when set is true and clears them when it is false.
    void Function2cb220(std::uint32_t mask, bool set);

    std::uint8_t unk00[0x40];  // 00
    std::uint8_t status;       // 40
    std::uint8_t unk41[0x27];  // 41
    FlaggedData* data;         // 68
};
