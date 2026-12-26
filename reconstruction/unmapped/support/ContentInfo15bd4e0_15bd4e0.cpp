// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15bd4e0 ContentInfo15bd4e0::Function15bd4e0
// CI hash: 0x15bd4e0 ?Function15bd4e0@ContentInfo15bd4e0@@QEAAXPEBD@Z
// Adapted bodies: none
#include "ContentInfo15bd4e0_15bd4e0.h"

namespace
{
    // The kind of picture the callee is asked for.
    constexpr std::uint32_t kPictureKind = 2;
}

// Asks for the picture at an address and lists it with the content, unless it is listed already.
void ContentInfo15bd4e0::Function15bd4e0(const char* a_address)
{
    Picture15bd4e0* picture = RequestPicture15e3b50(a_address, kPictureKind);
    for (auto it = pictures.begin(); it != pictures.end(); ++it) {
        if (*it == picture) {
            return;
        }
    }
    pictures.push_back(picture);
}
