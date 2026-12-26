// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Firstacaea0, Secondacaea0, Dataacaea0, Owneracaea0: GUESS(low) STANDIN
// Functionad9560, unk00, unk10, unk60, unk68, unk78, Functionacaea0: GUESS(low)
#pragma once

#include <cstdint>

class Firstacaea0
{
public:
    void* Functionad9560();  // callee at 0xad9560
};

class Secondacaea0
{
public:
    std::uint8_t unk00[0x10];  // 00
    std::uint64_t unk10;  // 10; only its address is used, its type is unknown
};

struct Dataacaea0
{
    std::uint8_t unk00[0x60];  // 00
    Secondacaea0* unk60;  // 60
    std::uint8_t unk68[0x10];  // 68
    Firstacaea0* unk78;  // 78
};

class Owneracaea0
{
public:
    void* Functionacaea0();

    Dataacaea0* unk00;  // 00
};
