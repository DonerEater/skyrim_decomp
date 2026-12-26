// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GASStringManager, heap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASStringNode, ReleaseNode: CRASHLOGGER_PDB(59818@2026.10.24)
// kPageMask, Page, manager, AddRef, Release, ResolveLowercase, GetManager, data, lowercase, refCount, hash, size, GASString: GUESS(low)
// GetLength, c_str, node, CreateStringNode, emptyNode: GUESS(low)
#pragma once

#include "GString_cff530.h"

class GASStringManager;

// One string of the script engine; equal strings share one node.
struct GASStringNode
{
    // The nodes come in blocks of 2 KB whose first field names the manager that owns them.
    static constexpr std::uintptr_t kPageMask = ~static_cast<std::uintptr_t>(0x7FF);

    struct Page
    {
        GASStringManager* manager;  // 00
    };

    void AddRef() { ++refCount; }
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }

    void              ReleaseNode();       // callee at 0xd0a7e0
    void              ResolveLowercase();  // compared: 0xd0aa20
    GASStringManager* GetManager() const { return reinterpret_cast<const Page*>(reinterpret_cast<std::uintptr_t>(this) & kPageMask)->manager; }

    const char*    data;       // 00
    GASStringNode* lowercase;  // 08
    std::uint32_t  refCount;   // 10
    std::uint32_t  hash;       // 14
    std::uint32_t  size;       // 18
};
static_assert(sizeof(GASStringNode) == 0x20, "GASStringNode size");

// Counted access to a string node.
class GASString
{
public:
    explicit GASString(GASStringNode* a_node) : node(a_node) { node->AddRef(); }
    GASString(const GASString& a_rhs) : node(a_rhs.node) { node->AddRef(); }
    ~GASString() { node->Release(); }

    std::uint32_t GetLength() const;  // callee at 0xd0a470
    const char*   c_str() const { return node->data; }

    GASStringNode* node;  // 00
};
static_assert(sizeof(GASString) == 0x8, "GASString size");

// The node store that all strings of one movie come from.
class GASStringManager : public GRefCountImpl
{
public:
    GASStringNode* CreateStringNode(const char* a_text, std::size_t a_size);  // callee at 0xd0a130
    GASStringNode* CreateStringNode(const char* a_text) { return !a_text ? emptyNode : CreateStringNode(a_text, std::strlen(a_text)); }

    void*          unk10;      // 10
    GMemoryHeap*   heap;       // 18
    std::uint64_t  unk20;      // 20
    void*          unk28;      // 28
    std::uint64_t  unk30;      // 30
    std::uint64_t  unk38;      // 38
    GASStringNode* emptyNode;  // 40
    std::uint64_t  unk48;      // 48
    std::uint64_t  unk50;      // 50
};
static_assert(sizeof(GASStringManager) == 0x58, "GASStringManager size");
