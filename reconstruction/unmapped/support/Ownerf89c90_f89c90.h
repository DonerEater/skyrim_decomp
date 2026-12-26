// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations and sibling sources through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerf89c90, Ownerf89c90::Functionf89c90: GUESS(low); placeholder class named by its address
// unk00, numKeys, keys, keyType, unk34, keySize, a_keys, a_numKeys, a_type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiTransformData_f70c60.h"

// guess: an object that holds one array of float keys; which class it is, is not known.
class Ownerf89c90
{
public:
    void Functionf89c90(void* a_keys, std::uint32_t a_numKeys, KeyType a_type);  // compared: 0xf89c90

    std::uint8_t unk00[0x24];  // 00
    std::uint32_t numKeys;     // 24
    void* keys;                // 28
    KeyType keyType;           // 30
    std::uint8_t unk34[0x31];  // 34
    std::uint8_t keySize;      // 65
};
static_assert(offsetof(Ownerf89c90, numKeys) == 0x24, "numKeys offset");
static_assert(offsetof(Ownerf89c90, keySize) == 0x65, "keySize offset");
