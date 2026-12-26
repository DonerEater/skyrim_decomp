// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ReplyInfo1378cc0, ReplyText1378cc0, ClearReplyText1378cc0: GUESS(low) STANDIN
// httpStatus, platformCode, first, second, unk000, length, text, Append, a_text, a_count, a_dst, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ReplyText1378cc0;

inline void ClearReplyText1378cc0(ReplyText1378cc0* a_dst);

struct ReplyText1378cc0
{
    void Append(const char* a_text, std::size_t a_count);  // external: 0x128baf0

    // noexcept: target 0x1378cc0 has a terminate state in unwind data.
    ReplyText1378cc0& operator=(ReplyText1378cc0&& a_other) noexcept
    {
        ClearReplyText1378cc0(this);
        Append(a_other.text, a_other.length);
        ClearReplyText1378cc0(&a_other);
        return *this;
    }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(ReplyText1378cc0) == 0x210, "ReplyText1378cc0 size");

inline void ClearReplyText1378cc0(ReplyText1378cc0* a_dst)
{
    a_dst->length = 0;
    a_dst->text[0] = 0;
}

struct ReplyInfo1378cc0
{
    // noexcept: target 0x1378cc0 has a terminate state in unwind data.
    ReplyInfo1378cc0& operator=(ReplyInfo1378cc0&& a_other) noexcept;  // compared: 0x1378cc0

    std::int32_t     httpStatus;    // 000
    std::int32_t     platformCode;  // 004
    ReplyText1378cc0 first;         // 008
    ReplyText1378cc0 second;        // 218
};
static_assert(offsetof(ReplyInfo1378cc0, second) == 0x218, "ReplyInfo1378cc0::second offset");
static_assert(sizeof(ReplyInfo1378cc0) == 0x428, "ReplyInfo1378cc0 size");
