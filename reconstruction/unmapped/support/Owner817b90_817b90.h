// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and names from the 2013 symbol map through FreeFunction_442b40.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, from the pinned image listing.
// Owner817b90, Owner817b90::LoadGame, List817b90, List817b90::LoadGame, Stamp817b90, Stamp817b90::LoadGame, LoadValue817b90: GUESS(low) STANDIN; guess: the part of a saved object that is read back
// BGSLoadGameBuffer, Function442b40: from FreeFunction_442b40.h, labelled there
// a_buffer, a_value, unk00, unk04, unk08, unk10, unk28, unk40, unk58, unk70, unk88, unk8C, unk90, unk94, unk98, unk9C, unkA0, unkA4, unkA6: GUESS(low)
#pragma once

#include "FreeFunction_442b40.h"

#include <cstddef>
#include <cstdint>

// Reads one plain value.
template <class T>
inline void LoadValue817b90(BGSLoadGameBuffer* a_buffer, T& a_value)
{
    a_buffer->LoadDataEndian(&a_value, sizeof(T), sizeof(T));
}

struct List817b90
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x2a10c0

    std::uint64_t unk00[3];  // 00
};

struct Stamp817b90
{
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x736ff0

    float unk00;  // 00
};

class Owner817b90
{
public:
    void LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x817b90

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    List817b90    unk10;  // 10
    List817b90    unk28;  // 28
    List817b90    unk40;  // 40
    List817b90    unk58;  // 58
    List817b90    unk70;  // 70
    Stamp817b90   unk88;  // 88
    Stamp817b90   unk8C;  // 8c
    Stamp817b90   unk90;  // 90
    Stamp817b90   unk94;  // 94
    Stamp817b90   unk98;  // 98
    Stamp817b90   unk9C;  // 9c
    std::uint32_t unkA0;  // a0
    std::uint16_t unkA4;  // a4
    std::uint16_t unkA6;  // a6
};
static_assert(offsetof(Owner817b90, unk88) == 0x88, "unk88 offset");
static_assert(offsetof(Owner817b90, unkA4) == 0xA4, "unkA4 offset");
