// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Partdf2150, Entrydf2150, Ownerdf2150: GUESS(low) STANDIN
// unk00, unk18, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, a_distance, unk08, unk60, Functiondf2150, a_entry, a_position: GUESS(low)
#pragma once

#include <cstdint>

class Partdf2150
{
public:
    std::uint8_t unk00[0x18];  // 00
    std::uint64_t unk18;  // 18
};

class Entrydf2150
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06(std::uint64_t a_distance);  // 06

    std::uint8_t unk08[0x58];  // 08
    std::uint64_t unk60;  // 60
};

class Ownerdf2150
{
public:
    void Functiondf2150(Entrydf2150* a_entry, std::uint64_t a_position);

    std::uint8_t unk00[0x8];  // 00
    Partdf2150* unk08;  // 08
};
