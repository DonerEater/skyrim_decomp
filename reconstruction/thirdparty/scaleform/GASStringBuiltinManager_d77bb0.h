// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GASStringBuiltinManager_d77bb0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// StringNode_d77bb0, refCount, AddRef, Release, ResolveLowercase, ReleaseNode, StringRef_d77bb0, node, StringManager_d77bb0, CreateStringNode, g_builtinNames_20cd8a0, builtins, manager, kBuiltinCount, kBuiltinFlag: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// One interned string with an intrusive reference count.
struct StringNode_d77bb0
{
    void ResolveLowercase();  // callee at 0xd0aa20, declared only
    void ReleaseNode();  // callee at 0xd0a7e0, declared only

    void AddRef()
    {
        ++refCount;
    }

    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    std::uint8_t unk00[0x10];
    std::uint32_t refCount;  // 10
};

// A counted reference to an interned string.
struct StringRef_d77bb0
{
    explicit StringRef_d77bb0(StringNode_d77bb0* a_node) : node(a_node)
    {
        node->AddRef();
    }

    ~StringRef_d77bb0()
    {
        node->Release();
    }

    StringNode_d77bb0* node;
};

struct StringManager_d77bb0
{
    void AddRef();  // callee at 0xcf31e0, declared only
    StringNode_d77bb0* CreateStringNode(const char* a_text, std::size_t a_length, unsigned a_flags);  // callee at 0xd09b20, declared only
};

constexpr unsigned kBuiltinCount = 157;
constexpr unsigned kBuiltinFlag = 0x80000000u;

extern const char* const g_builtinNames_20cd8a0[kBuiltinCount];

// The table of built-in names, each held by one reference.
struct GASStringBuiltinManager_d77bb0
{
    explicit GASStringBuiltinManager_d77bb0(StringManager_d77bb0* a_manager);  // compared: 0xd77bb0

    StringNode_d77bb0* builtins[kBuiltinCount];  // 000
    StringManager_d77bb0* manager;  // 4E8
};
static_assert(sizeof(GASStringBuiltinManager_d77bb0) == 0x4F0, "GASStringBuiltinManager_d77bb0 size");
