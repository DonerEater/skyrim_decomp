// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1498a40, GetDefaultString_1498a40, FixedString_1498a40, Value_1498a40, Elem_1498a40, RefCounted_1498a40, NamedBase_1498a40, Record_1498a40, data, type00, reserved04, data08, data10, name00, value08, refCount00, flags10, count10, Elements: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct FixedString_1498a40
{
    const char* data;

    FixedString_1498a40(const FixedString_1498a40& a_rhs);
    ~FixedString_1498a40();
};

const FixedString_1498a40& GetDefaultString_1498a40();

struct Value_1498a40
{
    std::uint32_t type00;
    std::uint32_t reserved04;
    std::uint64_t data08;
    std::uint64_t data10;

    Value_1498a40()
    {
        type00 = 0x10000;
        data10 = 0;
        data08 = 0;
    }

    Value_1498a40(const Value_1498a40& a_rhs);
};

struct Elem_1498a40
{
    FixedString_1498a40 name00;
    Value_1498a40 value08;

    Elem_1498a40()
        : name00(GetDefaultString_1498a40())
        , value08()
    {
    }

    Elem_1498a40(const Elem_1498a40& a_rhs)
        : name00(a_rhs.name00)
        , value08(a_rhs.value08)
    {
    }
};

struct RefCounted_1498a40
{
    std::uint32_t refCount00;

    RefCounted_1498a40()
        : refCount00(0)
    {
    }
};

struct NamedBase_1498a40
{
    FixedString_1498a40 name00;

    NamedBase_1498a40(const FixedString_1498a40& a_name)
        : name00(a_name)
    {
    }
};

struct Record_1498a40 : RefCounted_1498a40, NamedBase_1498a40
{
    std::uint32_t flags10 : 3;
    std::uint32_t count10 : 29;

    Elem_1498a40* Elements()
    {
        return reinterpret_cast<Elem_1498a40*>(this + 1);
    }

    Record_1498a40(
        const FixedString_1498a40& a_name,
        std::uint32_t a_flags,
        std::uint32_t a_count,
        const Elem_1498a40* a_src);  // compared: 0x1498a40
};
