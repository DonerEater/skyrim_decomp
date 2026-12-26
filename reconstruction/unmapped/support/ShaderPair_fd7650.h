// Source exposure: mixed (the pinned image listing; through NiPointer.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CountedTexture, unk08, Release, flags, TextureHolder, texture, ShaderPair, Destroy, unk00, object: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPointer.h"

void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c
class CountedTexture
{
public:
    virtual ~CountedTexture();

    std::uint8_t unk08[8];  // 08
    // Gives up one of the owners counted above the low twelve bits.
    void Release()
    {
        long current = flags;
        long expected;
        long next;
        do {
            expected = current;
            next = expected - 0x1000;
            // the count shares its word with flags and moves across threads
            current = _InterlockedCompareExchange(&flags, next, expected);
        } while (current != expected);
        if ((next & 0xFFFFF000) == 0) {
            delete this;
        }
    }

    // volatile: shared between threads
    volatile long flags;  // 10
};
struct TextureHolder
{
    // Gives the texture back.
    ~TextureHolder()
    {
        if (texture) {
            texture->Release();
        }
    }

    CountedTexture* texture;  // 00
};
class ShaderPair
{
public:
    ~ShaderPair() {}
    static void Destroy(ShaderPair* a_pair);

    std::uint8_t           unk00[0x20];  // 00
    TextureHolder          texture;      // 20
    NiPointer<NiRefObject> object;       // 28
};
