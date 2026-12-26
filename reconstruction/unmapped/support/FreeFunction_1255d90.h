// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Function1255d90, Text1255d90, ArrayStorage1255d90, ArrayCount1255d90, Array1255d90, Request1255d90, ContentClient1255d90, Owner1255d90, Callback1255d90, g_defaultLimit1255d90, Send, SetFilter, unk00, unk08, unk10, unk14, unk18, unk1C, unk20, text28, text38, items48, enabled, contentClient, data, size, capacity, count, a_self, a_filter, a_page, a_limit, a_callback, a_request: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

extern const std::int32_t g_defaultLimit1255d90;

// Dynamic string value destroyed through the engine string destructor.
struct Text1255d90
{
    // Starts empty.
    Text1255d90() : data(nullptr), size(0), capacity(0) {}
    ~Text1255d90();  // callee at 0x10d6a0

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(Text1255d90) == 0x10, "Text1255d90 size");

// Heap storage base of the request's item array.
struct ArrayStorage1255d90
{
    ArrayStorage1255d90();   // callee at 0xce0cb0
    ~ArrayStorage1255d90();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};
static_assert(sizeof(ArrayStorage1255d90) == 0x10, "ArrayStorage1255d90 size");

// Element count base of the request's item array.
struct ArrayCount1255d90
{
    ArrayCount1255d90();  // callee at 0xce0970

    std::uint32_t count;  // 00
};
static_assert(sizeof(ArrayCount1255d90) == 0x04, "ArrayCount1255d90 size");

// Array of elements carried inside the request payload.
struct Array1255d90 : public ArrayStorage1255d90, public ArrayCount1255d90
{
    ~Array1255d90();  // callee at 0x144690
};
static_assert(sizeof(Array1255d90) == 0x18, "Array1255d90 size");

// Query parameters passed to the content client.
struct Request1255d90
{
    // Initializes query defaults before caller overrides are applied.
    Request1255d90()
        : unk00(1)
        , unk08(g_defaultLimit1255d90)
        , unk10(-1)
        , unk14(-1)
        , unk18(-1)
    {
    }

    void SetFilter(void* a_filter);  // callee at 0x1261050

    std::uint64_t unk00;    // 00
    std::int64_t  unk08;    // 08
    std::int32_t  unk10;    // 10
    std::int32_t  unk14;    // 14
    std::int32_t  unk18;    // 18
    std::uint32_t unk1C;    // 1C
    std::uint64_t unk20;    // 20
    Text1255d90   text28;   // 28
    Text1255d90   text38;   // 38
    Array1255d90  items48;  // 48
};
static_assert(offsetof(Request1255d90, text28) == 0x28, "Request1255d90::text28 offset");
static_assert(offsetof(Request1255d90, items48) == 0x48, "Request1255d90::items48 offset");
static_assert(sizeof(Request1255d90) == 0x60, "Request1255d90 size");

using Callback1255d90 = std::function<void()>;

// Dispatches content queries and returns a request identifier.
class ContentClient1255d90
{
public:
    std::int64_t Send(const Request1255d90& a_request, Callback1255d90 a_callback);  // callee at 0x12bf900
};

// Platform facade holding the enabled flag and content client pointer.
struct Owner1255d90
{
    std::uint8_t         unk00[0x09];     // 00
    bool                 enabled;         // 09
    std::uint8_t         unk0A[0xBE];     // 0A
    ContentClient1255d90* contentClient;  // C8
};
static_assert(offsetof(Owner1255d90, enabled) == 0x09, "Owner1255d90::enabled offset");
static_assert(offsetof(Owner1255d90, contentClient) == 0xC8, "Owner1255d90::contentClient offset");

std::int64_t Function1255d90(
    Owner1255d90*   a_self,
    void*           a_filter,
    std::uint64_t   a_page,
    std::int64_t    a_limit,
    Callback1255d90 a_callback);  // compared: 0x1255d90
