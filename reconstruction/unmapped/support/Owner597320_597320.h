// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// result, Owner597320, Owner597320::Request, Text597320, Text597320::c_str, Content597320, FindContent5869a0, Platform597320, Platform597320::IsKnown1257a10, Requests597320, Requests597320::Request5f6640, Requests597320::Request5f4ee0, g_platform31e0138, g_requests32049c0, g_empty1b58020, kNoRequest597320, data, unk00, id, name, content, contentID, a_first, a_second, a_name, a_id, a_flag, a_kind, a_owner: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

extern const char g_empty1b58020[];  // data at 0x1b58020

// The text pointer of an owning string.
struct Text597320
{
    // Returns the text, or an empty text without one.
    const char* c_str() const { return data ? data : g_empty1b58020; }

    const char* data;  // 00
};

struct Content597320
{
    std::uint8_t unk00[0x98];  // 00
    Text597320   id;           // 98
};
static_assert(offsetof(Content597320, id) == 0x98, "Content597320::id offset");

struct Platform597320
{
    bool IsKnown1257a10(const char* a_id);  // callee at 0x1257a10
};

struct Requests597320
{
    std::uint64_t Request5f6640(std::uint32_t a_kind, const char* a_name, const char* a_id);  // callee at 0x5f6640
    std::uint64_t Request5f4ee0(std::uint32_t a_kind, const char* a_name, bool a_flag);       // callee at 0x5f4ee0
};

extern Platform597320* g_platform31e0138;  // data at 0x31e0138
extern Requests597320* g_requests32049c0;  // data at 0x32049c0

constexpr std::uint64_t kNoRequest597320 = 0xFFFFFFFFFFFFFFFF;

class Owner597320
{
public:
    // Returns the number of the request, or kNoRequest597320.
    std::uint64_t Request(std::uint32_t a_first, std::uint32_t a_second);  // compared: 0x597320

    std::uint8_t unk00[0x18];  // 00
    Text597320   name;         // 18
};
static_assert(offsetof(Owner597320, name) == 0x18, "Owner597320::name offset");

// Looks up the content that belongs to the object.
Content597320* FindContent5869a0(Owner597320* a_owner);  // callee at 0x5869a0
