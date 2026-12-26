// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// g_emptyStr_12c0fe0, HeapAlloc_12c0fe0, ArrayBase_12c0fe0, ArrayA_12c0fe0, ArrayB_12c0fe0, String_12c0fe0, Obj_12c0fe0, Function12c0fe0: GUESS(low)
// buffer, capacity, size, data, length, maxLength, cb00, arg40, arg48, field50, field58, arr60, arr78, str90, Set, a_text, a_maxLen, a_cb, a_arg3, a_arg4, a_str: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <new>

extern const char g_emptyStr_12c0fe0[];

struct HeapAlloc_12c0fe0
{
    HeapAlloc_12c0fe0();
    ~HeapAlloc_12c0fe0();

    void* buffer;
    std::uint32_t capacity;
};
static_assert(sizeof(HeapAlloc_12c0fe0) == 0x10, "HeapAlloc_12c0fe0 size");

struct ArrayBase_12c0fe0
{
    ArrayBase_12c0fe0();

    std::uint32_t size;
};

struct ArrayA_12c0fe0 : HeapAlloc_12c0fe0, ArrayBase_12c0fe0
{
    inline ArrayA_12c0fe0() {}
    ~ArrayA_12c0fe0();
};
static_assert(sizeof(ArrayA_12c0fe0) == 0x18, "ArrayA_12c0fe0 size");

struct ArrayB_12c0fe0 : HeapAlloc_12c0fe0, ArrayBase_12c0fe0
{
    inline ArrayB_12c0fe0() {}
    ~ArrayB_12c0fe0();
};
static_assert(sizeof(ArrayB_12c0fe0) == 0x18, "ArrayB_12c0fe0 size");

struct String_12c0fe0
{
    inline String_12c0fe0()
        : data(nullptr)
        , length(0u)
        , maxLength(0u)
    {
        Set(g_emptyStr_12c0fe0, 0u);
    }

    ~String_12c0fe0();

    bool Set(const char* a_text, std::uint32_t a_maxLen);

    char* data;
    std::uint16_t length;
    std::uint16_t maxLength;
};
static_assert(sizeof(String_12c0fe0) == 0x10, "String_12c0fe0 size");

struct Obj_12c0fe0
{
    inline Obj_12c0fe0(const std::function<void()>& a_cb, std::uint32_t a_arg3, std::uint64_t a_arg4, const char* a_str)
        : cb00(a_cb)
        , arg40(a_arg3)
        , arg48(a_arg4)
        , field50(0u)
        , field58(-1)
    {
        if (a_str != nullptr) {
            str90.Set(a_str, 0u);
        }
    }

    std::function<void()> cb00;
    std::uint32_t arg40;
    std::uint64_t arg48;
    std::uint32_t field50;
    std::int64_t field58;
    ArrayA_12c0fe0 arr60;
    ArrayB_12c0fe0 arr78;
    String_12c0fe0 str90;
};
static_assert(offsetof(Obj_12c0fe0, arg40) == 0x40, "Obj_12c0fe0::arg40 offset");
static_assert(offsetof(Obj_12c0fe0, arg48) == 0x48, "Obj_12c0fe0::arg48 offset");
static_assert(offsetof(Obj_12c0fe0, field50) == 0x50, "Obj_12c0fe0::field50 offset");
static_assert(offsetof(Obj_12c0fe0, field58) == 0x58, "Obj_12c0fe0::field58 offset");
static_assert(offsetof(Obj_12c0fe0, arr60) == 0x60, "Obj_12c0fe0::arr60 offset");
static_assert(offsetof(Obj_12c0fe0, arr78) == 0x78, "Obj_12c0fe0::arr78 offset");
static_assert(offsetof(Obj_12c0fe0, str90) == 0x90, "Obj_12c0fe0::str90 offset");

// Constructs and returns an Obj_12c0fe0 with a callback, metadata, two arrays, and an optional initial string.
Obj_12c0fe0 Function12c0fe0(std::function<void()> a_cb, std::uint32_t a_arg3, std::uint64_t a_arg4, const char* a_str);  // compared: 0x12c0fe0
