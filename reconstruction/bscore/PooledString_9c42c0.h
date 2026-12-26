// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PooledString, PooledString::PooledString, PooledString::Release, PooledString::value, a_other: GUESS(low); very likely the game's BSFixedString. It has its own name here because the image destroys it through a forwarder (0x1c69f0) to the release at 0xeb1100, while bscore/BSFixedString.h binds the destructor to the release itself
#pragma once

// One reference on a string of the pool.
class PooledString
{
public:
    PooledString(const PooledString& a_other);  // compared callee: 0xeb1040
    ~PooledString() { Release(); }

    // noexcept: the image keeps no exception state for the calls of the release in 0x9c4030 and 0x9c42c0; declared the same way in the merged bsscript/SkyrimVM_9de150.h
    void Release() noexcept;  // compared callee: 0xeb1100

    const char* value;  // 00
};
static_assert(sizeof(PooledString) == 0x08, "PooledString size");
