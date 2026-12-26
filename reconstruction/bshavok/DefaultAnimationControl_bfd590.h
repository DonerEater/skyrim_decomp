// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_bfd590, gAllocator_bfd590, ByteArray_bfd590, data, size, capacityAndFlags, Reserve, SetSize, Reserve_bfd590, MemSet_bfd590, Animation_bfd590, unk00, numTracks, numFloatTracks, AnimationBinding_bfd590, animation, DefaultAnimationControl_bfd590, trackWeights, floatTrackWeights, binding, SetAnimationBinding: GUESS(low)
#pragma once

#include <cstdint>

struct Allocator_bfd590
{
    std::uint64_t unk00;  // 00
};

extern Allocator_bfd590 gAllocator_bfd590;

struct ByteArray_bfd590;

void Reserve_bfd590(Allocator_bfd590& a_alloc, ByteArray_bfd590* a_array, std::int32_t a_reqElem, std::int32_t a_elemSize);
void MemSet_bfd590(void* a_dst, std::int32_t a_val, std::int32_t a_numBytes);

struct ByteArray_bfd590
{
    // Ensures capacity for at least the requested number of elements.
    inline void Reserve(std::int32_t a_req)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_req) {
            const std::int32_t doubled = cap * 2;
            Reserve_bfd590(gAllocator_bfd590, this, a_req < doubled ? doubled : a_req, 1);
        }
    }

    // Resizes the array, growing storage when needed.
    inline void SetSize(std::int32_t a_newSize)
    {
        Reserve(a_newSize);
        size = a_newSize;
    }

    std::uint8_t* data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
};

struct Animation_bfd590
{
    std::uint8_t unk00[0x18];     // 00
    std::int32_t numTracks;       // 18
    std::int32_t numFloatTracks;  // 1C
};

struct AnimationBinding_bfd590
{
    std::uint8_t      unk00[0x18];  // 00
    Animation_bfd590* animation;    // 18
};

struct DefaultAnimationControl_bfd590
{
    void SetAnimationBinding(AnimationBinding_bfd590* a_binding);

    std::uint8_t             unk00[0x18];       // 00
    ByteArray_bfd590         trackWeights;      // 18
    ByteArray_bfd590         floatTrackWeights; // 28
    AnimationBinding_bfd590* binding;           // 38
};
