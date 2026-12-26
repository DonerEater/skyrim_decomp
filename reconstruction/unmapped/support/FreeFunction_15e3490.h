// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ImageRecord15e3490: STANDIN GUESS(low); a record of an image that was loaded from a numbered file, only the member the compared code reads is named
// ImageRecord15e3490::unk00, ImageRecord15e3490::resource, g_imageCount369aff0, g_images369b000, kMaxImages, Function15e3490, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One loaded image.
struct ImageRecord15e3490
{
    std::uint8_t unk00[0x10];  // 00
    void* resource;            // 10
};
static_assert(offsetof(ImageRecord15e3490, resource) == 0x10, "ImageRecord15e3490::resource offset");

// The loader of these images makes eight attempts.
constexpr std::uint32_t kMaxImages = 8;

// Number of images that were loaded.
extern std::uint32_t g_imageCount369aff0;  // external: 0x369aff0
// The loaded images.
extern ImageRecord15e3490* g_images369b000[kMaxImages];  // external: 0x369b000

void* Function15e3490(std::uint32_t a_index);  // compared: 0x15e3490
