// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5a8c60, Function5a8d30, Reply5a8c60, ContentName5a8c60, SetFlag: GUESS(low) STANDIN; the two functions differ in the flag only
// ReplyKind5a8c60, kDone, kUnanswered02, kUnanswered31, kUnanswered4B: GUESS(low) STANDIN; what the kinds mean is not known
// g_emptyText1b58020, unk00, name, unk10, kind, unk08, unk18, unk20, a_name, a_flag, a_reply, content: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

extern const char g_emptyText1b58020[];  // data at 0x1b58020

enum class ReplyKind5a8c60 : std::uint32_t
{
    kDone = 0x0,
    kUnanswered02 = 0x2,
    kUnanswered31 = 0x31,
    kUnanswered4B = 0x4B
};

// What a request brings back. The functions read only how it went and the name it is about.
struct Reply5a8c60
{
    std::uint64_t   unk00;  // 00
    const char*     name;   // 08
    std::uint64_t   unk10;  // 10
    ReplyKind5a8c60 kind;   // 18
};
static_assert(offsetof(Reply5a8c60, kind) == 0x18, "kind offset");

// Names a piece of content, and looks it up to change it.
class ContentName5a8c60
{
public:
    explicit ContentName5a8c60(const char* a_name);  // callee at 0x125ac30
    ~ContentName5a8c60();                            // callee at 0x125ad10

    void SetFlag(bool a_flag);  // callee at 0x589030

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(ContentName5a8c60) == 0x28, "ContentName size");

bool Function5a8c60(std::shared_ptr<Reply5a8c60> a_reply);
bool Function5a8d30(std::shared_ptr<Reply5a8c60> a_reply);
