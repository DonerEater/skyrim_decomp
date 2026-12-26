// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of the compiler's standard header template with layout from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Template from the compiler's standard headers; the source is our own instantiation.
// String12886c0, SubObject12886c0, Element12886c0, first, last, end: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

// Dynamic string member copied via Set and released in its destructor.
struct String12886c0
{
    String12886c0(const String12886c0& a_other) :
        data(nullptr),
        lengthAndCap(0)
    {
        // literal: OBSERVED; empty string
        Set(a_other.data ? a_other.data : "", 0);
    }

    ~String12886c0();  // callee at 0x10d6a0

    bool Set(const char* a_text, std::uint32_t a_hint);  // callee at 0x10d710

    char*         data;          // 00
    std::uint32_t lengthAndCap;  // 08
};
static_assert(sizeof(String12886c0) == 0x10, "String12886c0 size");

// Nested 24-byte vector-like member with out-of-line copy constructor and destructor.
struct SubObject12886c0
{
    SubObject12886c0(const SubObject12886c0& a_other);  // callee at 0x12888f0
    ~SubObject12886c0();

    void* first;  // 00
    void* last;   // 08
    void* end;    // 10
};
static_assert(sizeof(SubObject12886c0) == 0x18, "SubObject12886c0 size");

// 120-byte vector element copied by the instantiated vector copy constructor.
struct Element12886c0
{
    std::uint64_t    unk00;       // 00
    std::uint32_t    unk08;       // 08
    std::uint64_t    unk10;       // 10
    std::uint64_t    unk18;       // 18
    std::uint8_t     unk20;       // 20
    String12886c0    text;        // 28
    double           unk38[3];    // 38
    SubObject12886c0 sub50;       // 50
    std::uint64_t    unk68;       // 68
    std::uint64_t    unk70;       // 70
};
static_assert(sizeof(Element12886c0) == 0x78, "Element12886c0 size");
static_assert(offsetof(Element12886c0, text) == 0x28, "Element12886c0::text offset");
static_assert(offsetof(Element12886c0, unk38) == 0x38, "Element12886c0::unk38 offset");
static_assert(offsetof(Element12886c0, sub50) == 0x50, "Element12886c0::sub50 offset");
static_assert(offsetof(Element12886c0, unk68) == 0x68, "Element12886c0::unk68 offset");
