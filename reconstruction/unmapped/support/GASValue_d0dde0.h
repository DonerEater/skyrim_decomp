// Source exposure: binary-analysis (names and declarations from the pinned image listing).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASValue_d0dde0, GASString_d0dde0, Env_d0dde0, IsNaN_d0dde0, ParseNumber_d0dde0, GetRef: GUESS(low); converts a GASValue to a boolean according to ActionScript version rules
#pragma once

#include <cstdint>

bool IsNaN_d0dde0(double value);  // external: 0xd0d400

bool ParseNumber_d0dde0(double* out, const char* str);  // external: 0xd0dc20

struct GASString_d0dde0
{
    const char* data;
    std::uint8_t unk08[0x10];
    std::uint32_t length;
};

struct Env_d0dde0
{
    std::uint8_t unk00[0xf8];
    std::uint8_t version;
};

struct GASValue_d0dde0
{
    std::uint8_t type;
    std::uint8_t unk01[7];
    union
    {
        bool boolVal;
        int intVal;
        double numberVal;
        GASString_d0dde0* stringVal;
        void* ptrVal;
    };

    void* GetRef() const;  // external: 0xd0dda0
    bool ToBool(const Env_d0dde0* env) const;
};
