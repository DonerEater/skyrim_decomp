// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Text12888f0, Item12888f0: GUESS(low) STANDIN
// a_other, text, length, capacity, Set, c_str, a_text, a_length, basic_string, char_traits, allocator, _Allocate, _Default_allocate_traits, id, name, string, static_assert, vector: GUESS(low)
#pragma once

#include <cstdint>
#include <string>
#include <vector>

// A text that is never null for its reader.
class Text12888f0
{
public:
    Text12888f0(const Text12888f0& a_other) : text(nullptr), length(0), capacity(0) { Set(a_other.c_str(), 0); }
    ~Text12888f0();  // callee of 0x1287870

    // literal: OBSERVED; empty string
    const char* c_str() const { return text ? text : ""; }
    bool        Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         text;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};

// Steps of the library that are functions of their own in the image.
// noinline: the image calls this instantiation out of line; its copy constructor is at 0x10cbc0.
extern template class std::basic_string<char, std::char_traits<char>, std::allocator<char>>;
// noinline: the image calls this instantiation out of line, at 0x10ec50.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);

struct Item12888f0
{
    std::uint64_t id;    // 00
    Text12888f0   name;  // 08
    std::string   text;  // 18
};
static_assert(sizeof(Item12888f0) == 0x38, "Item12888f0 size");
