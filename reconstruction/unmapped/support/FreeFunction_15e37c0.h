// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ImageNode15e37c0: STANDIN GUESS(low); one link of a list of images that were loaded by number
// ImageNode15e37c0::id, ImageNode15e37c0::unk04, ImageNode15e37c0::resource, ImageNode15e37c0::next: GUESS(low)
// g_imageList369aea8, g_imageList369aff8, Function15e37c0, Function15e37f0, a_id, node: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One loaded image and the link to the next one.
struct ImageNode15e37c0
{
    std::uint32_t id;           // 00
    std::uint8_t unk04[0x24];   // 04
    void* resource;             // 28
    ImageNode15e37c0* next;     // 30
};
static_assert(offsetof(ImageNode15e37c0, resource) == 0x28, "ImageNode15e37c0::resource offset");
static_assert(offsetof(ImageNode15e37c0, next) == 0x30, "ImageNode15e37c0::next offset");

// First link of each of the two lists.
extern ImageNode15e37c0* g_imageList369aea8;  // external: 0x369aea8
extern ImageNode15e37c0* g_imageList369aff8;  // external: 0x369aff8

void* Function15e37c0(std::uint32_t a_id);  // compared: 0x15e37c0
void* Function15e37f0(std::uint32_t a_id);  // compared: 0x15e37f0
