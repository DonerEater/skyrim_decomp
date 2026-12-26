// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContentInfo15bd4e0, ContentInfo15bd4e0::Function15bd4e0, Picture15bd4e0, RequestPicture15e3b50, kPictureKind, unk000, pictures, picture, known, a_address, a_kind: GUESS(low) STANDIN
#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>

// A picture that is loaded from an address.
struct Picture15bd4e0;

Picture15bd4e0* RequestPicture15e3b50(const char* a_address, std::uint32_t a_kind);  // callee at 0x15e3b50

// What is known about one piece of content the Creations menu shows.
class ContentInfo15bd4e0
{
public:
    void Function15bd4e0(const char* a_address);  // compared: 0x15bd4e0

    std::uint8_t                 unk000[0x110];  // 000
    std::vector<Picture15bd4e0*> pictures;       // 110
};
static_assert(offsetof(ContentInfo15bd4e0, pictures) == 0x110, "ContentInfo15bd4e0::pictures offset");
