// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// StrBufBase_1458d80, StrBuf_1458d80, Holder_1458d80, Combined_1458d80, Field_1458d80, Owner_1458d80: GUESS(low) STANDIN
// Function1458d80, InitStrBuf_1458f90, g_heapReady_1458d80, g_free_1458d80: GUESS(low)
// StrBufBase_1458d80::data, StrBufBase_1458d80::size, StrBufBase_1458d80::capacity, StrBuf_1458d80::unk18, StrBuf_1458d80::inlineBuf: GUESS(low)
// Holder_1458d80::obj, Holder_1458d80::cleanup, Combined_1458d80::buf, Combined_1458d80::holder: GUESS(low)
// Field_1458d80::Call_1459d00, Owner_1458d80::unk00, Owner_1458d80::field10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_heapReady_1458d80;
extern void (*g_free_1458d80)(void*);

struct StrBuf_1458d80;
void InitStrBuf_1458f90(StrBuf_1458d80* self, const char* str);  // external callee: 0x1458f90

struct StrBufBase_1458d80
{
    StrBufBase_1458d80()
        : data(nullptr)
        , capacity(0)
    {}

    ~StrBufBase_1458d80()
    {
        if (data != nullptr) {
            if (g_heapReady_1458d80 != nullptr && g_free_1458d80 != nullptr) {
                g_free_1458d80(data);
            }
            data = nullptr;
            size = 0;
            capacity = 0;
        }
    }

    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};
static_assert(sizeof(StrBufBase_1458d80) == 0x18, "StrBufBase_1458d80 size");

struct StrBuf_1458d80 : StrBufBase_1458d80
{
    explicit StrBuf_1458d80(const char* str)
        : StrBufBase_1458d80()
        , unk18(0)
    {
        inlineBuf[0] = '\0';
        size = 0;
        InitStrBuf_1458f90(this, str);
    }

    std::uint64_t unk18;            // 18
    char          inlineBuf[0x20];  // 20
};
static_assert(offsetof(StrBuf_1458d80, inlineBuf) == 0x20, "StrBuf_1458d80::inlineBuf offset");
static_assert(sizeof(StrBuf_1458d80) == 0x40, "StrBuf_1458d80 size");

struct Holder_1458d80
{
    Holder_1458d80(Holder_1458d80&& other)
        : obj(other.obj)
        , cleanup(other.cleanup)
    {
        other.obj = nullptr;
        other.cleanup = nullptr;
    }

    ~Holder_1458d80()
    {
        if (cleanup != nullptr) {
            cleanup(obj);
        }
        obj = nullptr;
    }

    void* obj;                  // 00
    void (*cleanup)(void*);     // 08
};
static_assert(sizeof(Holder_1458d80) == 0x10, "Holder_1458d80 size");

struct Combined_1458d80
{
    Combined_1458d80(const char* str, Holder_1458d80&& inHolder)
        : buf(str)
        , holder(static_cast<Holder_1458d80&&>(inHolder))
    {}

    StrBuf_1458d80 buf;     // 00
    Holder_1458d80 holder;  // 40
};
static_assert(offsetof(Combined_1458d80, holder) == 0x40, "Combined_1458d80::holder offset");
static_assert(sizeof(Combined_1458d80) == 0x50, "Combined_1458d80 size");

struct Field_1458d80
{
    void Call_1459d00(const Combined_1458d80& combined);  // external callee: 0x1459d00
};

struct Owner_1458d80
{
    std::uint8_t  unk00[0x10];  // 00
    Field_1458d80 field10;      // 10
};
static_assert(offsetof(Owner_1458d80, field10) == 0x10, "Owner_1458d80::field10 offset");

Owner_1458d80* Function1458d80(Owner_1458d80* self, const char* str, Holder_1458d80* holder);  // compared: 0x1458d80
