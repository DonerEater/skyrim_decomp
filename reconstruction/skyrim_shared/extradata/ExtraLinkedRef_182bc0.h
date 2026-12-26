// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ExtraLinkedRef_182bc0, Function182bc0, Link_182bc0, LinkArray_182bc0, Function18e190, Keyword_182bc0, Refr_182bc0: GUESS(low) STANDIN
// keyword, refr, capacity, heap, local, size, IsLocal, data, operator==, operator[], links, a_other, a_index, a_rhs, count, equal, i, differ, unk00, unk04: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Keyword_182bc0;
struct Refr_182bc0;

// One link: a keyword and the reference it names.
struct Link_182bc0
{
    bool operator==(const Link_182bc0& a_other) const { return keyword == a_other.keyword && refr == a_other.refr; }

    Keyword_182bc0* keyword;  // 00
    Refr_182bc0*    refr;     // 08
};

// An array of links whose first element can live inside the array itself; a negative capacity marks that case.
struct LinkArray_182bc0
{
    void Function18e190();

    bool IsLocal() const { return capacity < 0; }
    const Link_182bc0* data() const { return IsLocal() ? local : heap; }
    const Link_182bc0& operator[](std::uint32_t a_index) const { return data()[a_index]; }

    // Whether both arrays hold the same links in the same order.
    bool operator==(const LinkArray_182bc0& a_rhs) const
    {
        const std::uint32_t count = size;
        bool equal = false;
        if (a_rhs.size == count) {
            equal = true;
            for (std::uint32_t i = 0; i < count && equal; ++i) {
                if (!((*this)[i] == a_rhs[i])) {
                    equal = false;
                }
            }
        }
        return equal;
    }

    std::int32_t capacity;    // 00
    std::uint8_t unk04[0x4];  // 04
    union
    {
        Link_182bc0* heap;
        Link_182bc0  local[1];
    };                        // 08
    std::uint32_t size;       // 18
};
static_assert(offsetof(LinkArray_182bc0, size) == 0x18, "LinkArray_182bc0::size offset");

struct ExtraLinkedRef_182bc0
{
    bool Function182bc0(ExtraLinkedRef_182bc0* a_rhs);  // compared: 0x182bc0

    std::uint8_t     unk00[0x10];  // 00
    LinkArray_182bc0 links;        // 10
};
static_assert(offsetof(ExtraLinkedRef_182bc0, links) == 0x10, "ExtraLinkedRef_182bc0::links offset");
