// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (sibling and community point declarations via gamebryo/nimain/NiPoint3_f23b90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// NiPathInterpolator_f66bf0, NiPosData_f66bf0, NiPosKey_f66bf0, PosKeyDerivative_f66bf0: GUESS(low) STANDIN; partial views
// PathLength, PathSpeed, GetPathKeys, GetKeyAt, pathData, keys, keyType, keySize, unk08, unk25: GUESS(low)
// g_unk_20cf278, g_unk_20cf290, g_unk_331e190: GUESS(low); guess: the quadrature roots, the quadrature weights and the derivative function table by key type
// NiPoint3: declared and labelled in the included gamebryo/nimain/NiPoint3_f23b90.h
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

struct NiPosKey_f66bf0
{
    // The key at an index in a packed key array of a_size-byte keys.
    NiPosKey_f66bf0* GetKeyAt(std::uint32_t a_index, std::uint8_t a_size)
    {
        return reinterpret_cast<NiPosKey_f66bf0*>(reinterpret_cast<char*>(this) + a_index * a_size);
    }
};

// Evaluates the derivative of the curve between two keys at a parameter.
using PosKeyDerivative_f66bf0 = void (*)(float a_time, NiPosKey_f66bf0* a_key0, NiPosKey_f66bf0* a_key1, NiPoint3* a_result);

extern const float g_unk_20cf278[5];
extern const float g_unk_20cf290[5];
extern PosKeyDerivative_f66bf0 g_unk_331e190[];

struct NiPosData_f66bf0
{
    virtual ~NiPosData_f66bf0();  // 00

    std::uint8_t unk08[0x10];  // 08
    NiPosKey_f66bf0* keys;     // 18
    std::int32_t keyType;      // 20
    std::uint8_t keySize;      // 24
    std::uint8_t unk25[3];     // 25
};
static_assert(offsetof(NiPosData_f66bf0, keyType) == 0x20, "keyType offset");
static_assert(offsetof(NiPosData_f66bf0, keySize) == 0x24, "keySize offset");

class NiPathInterpolator_f66bf0
{
public:
    virtual ~NiPathInterpolator_f66bf0();  // 00

    float PathLength(std::int32_t a_key0, std::int32_t a_key1, float a_time) const;  // compared: 0xf66bf0

    NiPosKey_f66bf0* GetPathKeys(std::int32_t& a_keyType, std::uint8_t& a_keySize) const
    {
        NiPosKey_f66bf0* keys = nullptr;
        if (pathData) {
            a_keyType = pathData->keyType;
            a_keySize = pathData->keySize;
            keys = pathData->keys;
        } else {
            a_keyType = 0;
            a_keySize = 0;
        }
        return keys;
    }

    // The speed along the path between two keys at a parameter.
    float PathSpeed(std::int32_t a_key0, std::int32_t a_key1, float a_time) const
    {
        std::int32_t keyType;
        std::uint8_t keySize;
        NiPosKey_f66bf0* const keys = GetPathKeys(keyType, keySize);
        NiPoint3 derivative(0.0f, 0.0f, 0.0f);
        g_unk_331e190[keyType](a_time, keys->GetKeyAt(a_key0, keySize), keys->GetKeyAt(a_key1, keySize), &derivative);
        return std::sqrt(derivative.x * derivative.x + derivative.y * derivative.y + derivative.z * derivative.z);
    }

    std::uint8_t unk08[0x20];      // 08
    NiPosData_f66bf0* pathData;    // 28
};
static_assert(offsetof(NiPathInterpolator_f66bf0, pathData) == 0x28, "pathData offset");
