// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TokenData, unk00, unk08, DestroyToken, TokenHolder, data, destroy, OwnedToken, Copy, CopyAll: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct TokenData
{
    TokenData(const TokenData& a_other) : unk00(a_other.unk00), unk08(a_other.unk08) {}

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
extern void* (*g_allocate)(std::size_t a_size);
void DestroyToken(TokenData* a_data);  // callee at 0x14261c0
struct TokenHolder
{
    TokenHolder(TokenData* a_data, void (*a_destroy)(TokenData*)) : data(a_data), destroy(a_destroy) {}
    // Gives the data back.
    ~TokenHolder()
    {
        if (destroy) {
            destroy(data);
        }
        data = nullptr;
    }

    TokenData* data;              // 00
    void (*destroy)(TokenData*);  // 08
};
struct OwnedToken
{
    // noexcept: the compared exception data has no cleanup for the holder around this call
    OwnedToken(TokenHolder&& a_holder) noexcept;  // callee at 0x14289c0

    OwnedToken(const OwnedToken& a_other) : OwnedToken(TokenHolder(Copy(a_other.data), &DestroyToken)) {}
    // A copy of the data.
    static TokenData* Copy(const TokenData* a_data)
    {
        return new (g_allocate(sizeof(TokenData))) TokenData(*a_data);
    }

    TokenData* data;              // 00
    void (*destroy)(TokenData*);  // 08

    static OwnedToken* CopyAll(OwnedToken* a_first, OwnedToken* a_last, OwnedToken* a_target);
};
