// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Environmentd85f20, stack, unk000, unk050, CreateString: GUESS(low) STANDIN; a partial view of GASEnvironment
// GASEnvironment::globalContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GlobalContextd85f20: GUESS(low) STANDIN; a partial view of GASGlobalContext
// GASStringBuiltinManager::stringManager: CRASHLOGGER_PDB(59818@2026.10.24); the member as GFxMovieRoot_d4b510.h labels it
// StringManagerd09b20, FindOrCreate, FindOrCopy, CopyString, a_text, a_length, a_flags: GUESS(low) STANDIN
// StringNoded0a7e0, AddReferences, a_change, text, unk08, refCount: GUESS(low) STANDIN; GASStringNode, whose merged declarations give its text no character type
// GASStringNode::ReleaseNode: CRASHLOGGER_PDB(59818@2026.10.24)
// Stringd85f20, node, a_node, GetText: GUESS(low) STANDIN; the counted string that CallText_dd5790.h calls CallText, there without its text
// ASConstString::GetLength: CRASHLOGGER_PDB(59818@2026.10.24)
// PagedStackcf69d0, GASValuecf69d0: declared in PagedStackcf69d0.h; Stringd3d990: declared in Stringd3d990.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "PagedStackcf69d0.h"
#include "Stringd3d990.h"

// One interned string.
struct StringNoded0a7e0
{
    void ReleaseNode();  // callee at 0xd0a7e0

    // Changes the count and gives the string back when nothing uses it.
    void AddReferences(std::int32_t a_change)
    {
        refCount += a_change;
        if (refCount == 0) {
            ReleaseNode();
        }
    }

    const char*   text;      // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};

// Holds one reference to an interned string.
struct Stringd85f20
{
    explicit Stringd85f20(StringNoded0a7e0* a_node) : node(a_node) { node->refCount++; }
    Stringd85f20(const Stringd85f20& a_other) : node(a_other.node) { node->refCount++; }
    ~Stringd85f20() { node->AddReferences(-1); }

    const char*   GetText() const { return node->text; }
    std::uint32_t GetLength() const;  // callee at 0xd0a470, compared as ASConstString::GetLength

    StringNoded0a7e0* node;  // 00
};

inline Stringd85f20 GASValuecf69d0::ToString(Environmentd85f20* a_environment) const { return ToStringImpl(a_environment, -1, false); }

// Gives back what the value held and takes a reference to the string.
inline void GASValuecf69d0::SetString(const Stringd85f20& a_string)
{
    if (type >= kFirstReferenceType) {
        DropRefs();
    }
    type = kString;
    string = a_string.node;
    string->refCount++;
}

// Interns strings.
struct StringManagerd09b20
{
    Stringd85f20 CreateString(const char* a_text, std::size_t a_length) { return Stringd85f20(FindOrCreate(a_text, a_length, 0)); }

    Stringd85f20 CopyString(const Stringd3d990& a_text) { return Stringd85f20(FindOrCopy(a_text.GetText(), a_text.GetSize())); }

    // The interned string for a text that is copied when it is new.
    StringNoded0a7e0* FindOrCopy(const char* a_text, std::size_t a_length);  // callee at 0xd0a130

    // The interned string for a text that stays in memory.
    StringNoded0a7e0* FindOrCreate(const char* a_text, std::size_t a_length, std::uint32_t a_flags);  // callee at 0xd09b20
};

// What all script environments share.
struct GlobalContextd85f20
{
    std::uint8_t         unk000[0x4F8];  // 000
    StringManagerd09b20* stringManager;  // 4F8
};
static_assert(offsetof(GlobalContextd85f20, stringManager) == 0x4F8, "string manager offset");

// Where a script runs: its stack and the shared context.
struct Environmentd85f20
{
    Stringd85f20 CreateString(const char* a_text, std::size_t a_length) { return globalContext->stringManager->CreateString(a_text, a_length); }

    Stringd85f20 CopyString(const Stringd3d990& a_text) { return globalContext->stringManager->CopyString(a_text); }

    std::uint64_t                    unk000[2];      // 000
    PagedStackcf69d0<GASValuecf69d0> stack;          // 010
    std::uint8_t                     unk050[0xA0];   // 050
    GlobalContextd85f20*             globalContext;  // 0F0
};
static_assert(offsetof(Environmentd85f20, globalContext) == 0xF0, "global context offset");
