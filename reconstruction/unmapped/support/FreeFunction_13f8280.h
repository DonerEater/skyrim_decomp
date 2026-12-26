// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13f8280, Sub30_13f8280, Sub70_13f8280, TextC0_13f8280, Element_13f8280: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>
#include <vector>

struct Sub30_13f8280 {
    Sub30_13f8280(Sub30_13f8280&& other);  // callee: 0x13f97b0

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
};
static_assert(sizeof(Sub30_13f8280) == 0x40, "Sub30_13f8280 size");

struct Sub70_13f8280 {
    Sub70_13f8280(Sub70_13f8280&& other);  // callee: 0x13f9860

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
};
static_assert(sizeof(Sub70_13f8280) == 0x48, "Sub70_13f8280 size");

struct TextC0_13f8280 {
    TextC0_13f8280(TextC0_13f8280&& other);  // callee: 0x130c6e0

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    std::uint64_t unk30;
    std::uint64_t unk38;
    std::uint64_t unk40;
};
static_assert(sizeof(TextC0_13f8280) == 0x48, "TextC0_13f8280 size");

struct Element_13f8280 {
    Element_13f8280(Element_13f8280&& other) = default;

    std::vector<std::uint64_t> vec00;
    std::vector<std::uint64_t> vec18;
    Sub30_13f8280 sub30;
    Sub70_13f8280 sub70;
    std::uint64_t valueB8;
    TextC0_13f8280 textC0;
};
static_assert(offsetof(Element_13f8280, vec18) == 0x18, "Element_13f8280::vec18 offset");
static_assert(offsetof(Element_13f8280, sub30) == 0x30, "Element_13f8280::sub30 offset");
static_assert(offsetof(Element_13f8280, sub70) == 0x70, "Element_13f8280::sub70 offset");
static_assert(offsetof(Element_13f8280, valueB8) == 0xB8, "Element_13f8280::valueB8 offset");
static_assert(offsetof(Element_13f8280, textC0) == 0xC0, "Element_13f8280::textC0 offset");
static_assert(sizeof(Element_13f8280) == 0x108, "Element_13f8280 size");

Element_13f8280* Function13f8280(Element_13f8280* first, Element_13f8280* last, Element_13f8280* dest,
                                 std::allocator<Element_13f8280>& alloc);  // compared: 0x13f8280
