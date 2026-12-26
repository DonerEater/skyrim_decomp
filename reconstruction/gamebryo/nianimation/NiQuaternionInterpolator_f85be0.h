// Source exposure: mixed (community headers, CrashLogger PDB names and layouts through NiQuaternionInterpolator_f85aa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NiFloatKey_f85be0, NiEulerRotKey_f85be0: STANDIN GUESS(low); the parts of the float key and of the Euler rotation key that are read here
// time, numKeys, keyType, keySize, keys, unk00, a_index, GetKey, a_keySize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiQuaternionInterpolator_f85aa0.h"

// The start of every kind of float key.
struct NiFloatKey_f85be0
{
    float time;  // 00

    // The key a_index places further on, in an array whose keys are a_keySize bytes long.
    const NiFloatKey_f85be0* GetKey(std::uint32_t a_index, std::uint8_t a_keySize) const
    {
        return reinterpret_cast<const NiFloatKey_f85be0*>(reinterpret_cast<const char*>(this) + a_index * a_keySize);
    }
};

// A rotation that is kept as one curve of float keys for each axis.
struct NiEulerRotKey_f85be0
{
    std::uint8_t unk00[0x14];     // 00
    std::uint32_t numKeys[3];     // 14
    std::uint32_t keyType[3];     // 20
    std::uint8_t keySize[3];      // 2C
    NiFloatKey_f85be0* keys[3];   // 30
};
static_assert(offsetof(NiEulerRotKey_f85be0, numKeys) == 0x14, "numKeys offset");
static_assert(offsetof(NiEulerRotKey_f85be0, keys) == 0x30, "keys offset");
