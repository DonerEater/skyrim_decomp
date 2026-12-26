// Source exposure: mixed (community headers; the pinned image listing; through the merged unit, sibling sources and sibling symbol map).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ID::ID(const ID&) and ID::FileKey from the merged bssystem/EntryDBBase_20bd20.h
// BSResource, BSResource::ID, file, ext, dir: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FileKey, IsEmpty, a_other: GUESS(low)
#pragma once

#include <cstdint>

namespace BSResource
{
    // The name of a resource file, as three hashes.
    struct ID
    {
        // The name of no file.
        ID() : file(0), ext(0), dir(0) {}
        ID(const ID& a_other) : file(a_other.file), ext(a_other.ext), dir(a_other.dir) {}

        // The two hashes of the file itself in one number.
        std::uint64_t FileKey() const { return (static_cast<std::uint64_t>(ext) << 32) | file; }
        // Tells whether this names no file.
        bool IsEmpty() const { return FileKey() == 0 && dir == 0; }

        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
        std::uint32_t dir;   // 08
    };
    static_assert(sizeof(ID) == 0xC, "ID size");
}
