// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc2b50, StringNode_dc2b50, String_dc2b50, StringManager_dc2b50, StringContext_dc2b50, Environment_dc2b50, MovieRoot_dc2b50, Value_dc2b50, Object_dc2b50, g_memberName_dc2b50, kBoolean: GUESS(low)
// ResolveLowercase, Release, CreateConstString, IsCaseSensitive, GetMovieRoot, DropRefs, GetMember, Equals, text, lowercase, refCount, node, strings, context, version, handler, type, boolean, unk00, unk01: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One interned string; its lower-case twin is looked up on first use.
struct StringNode_dc2b50
{
    void ResolveLowercase();  // callee at 0xd0aa20
    void Release();           // callee at 0xd0a7e0

    const char* text;              // 00
    StringNode_dc2b50* lowercase;  // 08
    std::uint32_t refCount;        // 10
};
static_assert(offsetof(StringNode_dc2b50, lowercase) == 0x08, "lowercase offset");
static_assert(offsetof(StringNode_dc2b50, refCount) == 0x10, "refCount offset");

// Holds one reference to an interned string.
struct String_dc2b50
{
    explicit String_dc2b50(StringNode_dc2b50* a_node) :
        node(a_node)
    {
        ++node->refCount;
    }
    ~String_dc2b50()
    {
        if (--node->refCount == 0) {
            node->Release();
        }
    }

    // The same interned string, or the same lower-case twin when case does not matter.
    bool Equals(const String_dc2b50& a_other, bool a_caseSensitive) const
    {
        if (a_caseSensitive) {
            return node == a_other.node;
        }
        if (!node->lowercase) {
            node->ResolveLowercase();
        }
        if (!a_other.node->lowercase) {
            a_other.node->ResolveLowercase();
        }
        return node->lowercase == a_other.node->lowercase;
    }

    StringNode_dc2b50* node;  // 00
};

struct StringManager_dc2b50
{
    StringNode_dc2b50* CreateConstString(const char* a_text, std::size_t a_length, std::uint32_t a_flags);  // callee at 0xd09b20
};

struct StringContext_dc2b50
{
    std::uint8_t unk00[0x4F8];      // 000
    StringManager_dc2b50* strings;  // 4F8
};
static_assert(offsetof(StringContext_dc2b50, strings) == 0x4F8, "strings offset");

struct MovieRoot_dc2b50
{
    std::uint8_t unk00[0x160];  // 000
    void* handler;              // 160
};
static_assert(offsetof(MovieRoot_dc2b50, handler) == 0x160, "handler offset");

struct Environment_dc2b50
{
    MovieRoot_dc2b50* GetMovieRoot();  // callee at 0xd27d70

    // Names are case sensitive from version 7 on.
    bool IsCaseSensitive() const { return version > 6; }

    std::uint8_t unk00[0xF0];       // 00
    StringContext_dc2b50* context;  // F0
    std::uint8_t version;           // F8
};
static_assert(offsetof(Environment_dc2b50, context) == 0xF0, "context offset");
static_assert(offsetof(Environment_dc2b50, version) == 0xF8, "version offset");

struct Value_dc2b50
{
    enum : std::uint8_t
    {
        kBoolean = 2
    };

    void DropRefs();  // callee at 0xd0cd70

    std::uint8_t type;        // 00
    std::uint8_t unk01[0x7];  // 01
    bool boolean;             // 08
};
static_assert(offsetof(Value_dc2b50, boolean) == 0x08, "boolean offset");

struct Object_dc2b50
{
    bool GetMember(Environment_dc2b50* a_env, const String_dc2b50& a_name, Value_dc2b50* a_value);  // callee at 0xd12890
};

extern const char g_memberName_dc2b50[];  // 0x1a365a0

bool Functiondc2b50(Object_dc2b50* a_object, Environment_dc2b50* a_env, const String_dc2b50& a_name, Value_dc2b50* a_value);  // compared: 0xdc2b50
