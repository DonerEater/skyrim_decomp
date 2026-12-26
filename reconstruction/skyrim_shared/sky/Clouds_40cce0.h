// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Clouds_40cce0, Clouds_40cce0Object, Clouds_40cce0Texture, Clouds_40cce0TexturePointer, Clouds_40cce0Property, Clouds_40cce0Geometry, Clouds_40cce0Handle, ReleaseTextures, Release_24dc20, DeleteThis, DecRefCount, Reset, refCount, count, object, texture, textureState, property, layers, handles, textures, layerCount, unk00, unkA8, unk310, old, i: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <intrin.h>

// A reference-counted texture.
struct Clouds_40cce0Texture
{
    virtual ~Clouds_40cce0Texture();  // 00
    virtual void DeleteThis();        // 01

    void DecRefCount()
    {
        // atomic: the count is shared between threads
        std::uint32_t count = _InterlockedDecrement(reinterpret_cast<long*>(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
};

// A pointer that holds one reference to its texture.
struct Clouds_40cce0TexturePointer
{
    // Drop the held reference.
    void Reset()
    {
        if (object) {
            Clouds_40cce0Texture* old = object;
            object = nullptr;
            old->DecRefCount();
        }
    }

    Clouds_40cce0Texture* object;  // 00
};

// The shader property of one cloud layer: its texture and the texture's load state.
struct Clouds_40cce0Property
{
    std::uint8_t unk00[0xA0];
    Clouds_40cce0TexturePointer texture;  // A0
    std::uint8_t unkA8[0x10];
    std::uint32_t textureState;           // B8
};

// The geometry of one cloud layer.
struct Clouds_40cce0Geometry
{
    std::uint8_t unk00[0x128];
    Clouds_40cce0Property* property;  // 128
};

// A loaded texture handle, released out of line.
struct Clouds_40cce0Object
{
    void Release_24dc20();
};

// A pointer to a loaded texture handle.
struct Clouds_40cce0Handle
{
    // Drop the held handle.
    void Reset()
    {
        if (object) {
            Clouds_40cce0Object* old = object;
            object = nullptr;
            old->Release_24dc20();
        }
    }

    Clouds_40cce0Object* object;  // 00
};

// The cloud layers of the sky.
struct Clouds_40cce0
{
    void ReleaseTextures();

    std::uint8_t unk00[0x10];
    Clouds_40cce0Geometry* layers[32];          // 010
    Clouds_40cce0Handle handles[32];            // 110
    Clouds_40cce0TexturePointer textures[32];   // 210
    std::uint8_t unk310[0x200];
    std::uint16_t layerCount;                   // 510
};
