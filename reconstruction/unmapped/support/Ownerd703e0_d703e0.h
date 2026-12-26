// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_5_o2.cpp:1829
// Adapted bodies: Ownerd703e0::Ownerd703e0, from src/f4staging/f4blk_1421b0000_5_o2.cpp (0x1421b5b70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownerd703e0::Ownerd703e0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is chosen here, the body is adapted from the cited function
// Static, MemPool, EscapeChar, FirstArgNum, NonPosParamNum, UnboundFmtrInd, StrSize, DataInd, pLocaleProvider, Result, Data, Size, Capacity, pHeap, Buff, BuffPtr, BuffSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_result, a_locale, Initd703e0, Sinkd703e0, Recordd703e0, Arrayd703e0, Poold703e0, Unk_00, unk00, unk08, unk10, kUnbound: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: an interface with no data of its own.
class Initd703e0
{
public:
    virtual void Unk_00();
};

struct Sinkd703e0
{
    void* unk00[2];  // 00
    double unk10;    // 10
};

struct Recordd703e0
{
    void* unk00;  // 00
    void* unk08;  // 08
    void* unk10;  // 10
};

struct Arrayd703e0
{
    // An empty array.
    Arrayd703e0() : Size(0), Data(nullptr), unk10(0), Capacity(0) {}

    std::size_t   Size;      // 00
    Recordd703e0* Data;      // 08
    std::size_t   unk10;     // 10
    std::size_t   Capacity;  // 18
    Recordd703e0  Static[16];  // 20
};

struct Poold703e0
{
    // No heap; the free space starts at the first 8-byte boundary of the buffer.
    Poold703e0() : pHeap(nullptr)
    {
        BuffPtr = reinterpret_cast<char*>(((reinterpret_cast<std::uintptr_t>(Buff) - 1) & ~std::uintptr_t(7)) + 8);
        BuffSize = Buff + sizeof(Buff) - BuffPtr;
    }

    void*       pHeap;      // 00
    char        Buff[512];  // 08
    char*       BuffPtr;    // 208
    std::size_t BuffSize;   // 210
};

// The value of the unbound formatter index before any formatter is unbound.
constexpr std::uint16_t kUnbound = 0xFFFF;

// guess: the state of one formatted message.
class Ownerd703e0 : public Initd703e0
{
public:
    Ownerd703e0(const Sinkd703e0& a_result, const void* a_locale);

    char           EscapeChar;       // 08
    std::uint8_t   FirstArgNum;      // 09
    std::uint16_t  NonPosParamNum;   // 0A
    std::uint16_t  UnboundFmtrInd;   // 0C
    std::size_t    StrSize;          // 10
    std::size_t    DataInd;          // 18
    const void*    pLocaleProvider;  // 20
    const Sinkd703e0 Result;         // 28
    Arrayd703e0    Data;             // 40
    Poold703e0     MemPool;          // 1E0
};
