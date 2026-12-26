// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond73ab0, StringView_d73ab0, StringView_d73ab0::text, StringView_d73ab0::size, FindChar, GetNextToken, TrimLeft, LookupRequest_d73ab0, Element_d73ab0, SetPath, Unk_00, Unk_01, Resolver_d73ab0, Resolve, Owner_d73ab0, Attach, resolver, Binding_d73ab0, owner, context, unk00, unk10, name, a_binding, a_path, a_char, a_separator, a_count, a_request, a_element, a_notify: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A piece of text that is not terminated.
struct StringView_d73ab0
{
    StringView_d73ab0() : text(nullptr), size(0) {}
    StringView_d73ab0(const char* a_text, std::size_t a_size) : text(a_text), size(a_size) {}

    StringView_d73ab0(const StringView_d73ab0& a_other) : text(a_other.text), size(a_other.size) {}

    // Returns the index of the character, or where the text ends.
    std::size_t FindChar(char a_char) const
    {
        std::size_t       index = 0;
        const char* const first = text;
        const std::size_t length = size;
        for (; index < length; ++index) {
            if (first[index] == 0 || first[index] == a_char) {
                break;
            }
        }
        return index;
    }

    // Returns the text in front of the separator.
    StringView_d73ab0 GetNextToken(char a_separator) const { return StringView_d73ab0(text, FindChar(a_separator)); }

    // Drops characters from the front.
    StringView_d73ab0& TrimLeft(std::size_t a_count)
    {
        const std::size_t length = size;
        const std::size_t dropped = length < a_count ? length : a_count;
        text += dropped;
        size = length - dropped;
        return *this;
    }

    const char* text;  // 00
    std::size_t size;  // 08
};

class Owner_d73ab0;

// What a resolver is asked for.
struct LookupRequest_d73ab0
{
    Owner_d73ab0*            owner;    // 00
    const StringView_d73ab0* name;     // 08
    void*                    context;  // 10
};

class Element_d73ab0
{
public:
    virtual void Unk_00();                                    // 00
    virtual void Unk_01();                                    // 01
    virtual void SetPath(const StringView_d73ab0& a_path);    // 02
};

class Resolver_d73ab0
{
public:
    virtual void            Unk_00();                                        // 00
    virtual Element_d73ab0* Resolve(const LookupRequest_d73ab0& a_request);  // 01
};

struct Binding_d73ab0;

class Owner_d73ab0
{
public:
    void Attach(Binding_d73ab0* a_binding, Element_d73ab0* a_element, bool a_notify);  // external: 0xd74140

    std::uint8_t     unk00[0x20];  // 00
    Resolver_d73ab0* resolver;     // 20
};

struct Binding_d73ab0
{
    void*         unk00;    // 00
    Owner_d73ab0* owner;    // 08
    void*         unk10;    // 10
    std::uint64_t context;  // 18
};

void Functiond73ab0(Binding_d73ab0* a_binding, const StringView_d73ab0& a_path);  // compared: 0xd73ab0
