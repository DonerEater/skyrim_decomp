// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond6c910: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrNode_d6c910
{
    const char*   str;
    std::uint64_t unk08;
    std::uint32_t refCount;

    void Release();  // 0xd0a7e0

    void DecRef()
    {
        if (--refCount == 0) {
            Release();
        }
    }
};
static_assert(offsetof(StrNode_d6c910, refCount) == 0x10, "StrNode_d6c910::refCount offset");

struct StrPtr_d6c910
{
    StrNode_d6c910* node;

    ~StrPtr_d6c910()
    {
        node->DecRef();
    }
};
static_assert(sizeof(StrPtr_d6c910) == 0x08, "StrPtr_d6c910 size");

struct Value_d6c910
{
    Value_d6c910() :
        type00(0)
    {
    }

    ~Value_d6c910()
    {
        Drop();
    }

    StrPtr_d6c910 ToString(void* a_env, std::int32_t a_precision, bool a_flag);  // 0xd0ead0
    void          Drop();                                                         // 0xd0be30

    std::uint8_t  type00;
    std::uint8_t  unk01[0x07];
    std::uint64_t payload08;
    std::uint64_t payload10;
    std::uint64_t payload18;
};
static_assert(sizeof(Value_d6c910) == 0x20, "Value_d6c910 size");

struct StringBuf_d6c910
{
    void Clear();                                             // 0xcfe2e0
    void Append(const char* a_text, std::size_t a_length);    // 0xcfdf30
};

struct Array_d6c910
{
    std::uint8_t   unk00[0x70];
    Value_d6c910** elements70;
    std::size_t    size78;
};
static_assert(offsetof(Array_d6c910, elements70) == 0x70, "Array_d6c910::elements70 offset");
static_assert(offsetof(Array_d6c910, size78) == 0x78, "Array_d6c910::size78 offset");

void Functiond6c910(
    Array_d6c910*     a_self,
    void*             a_env,
    StringBuf_d6c910* a_dst,
    const char*       a_sep);  // compared: 0xd6c910
