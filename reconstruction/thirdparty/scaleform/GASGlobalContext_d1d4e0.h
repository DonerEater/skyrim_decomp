// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled below and through the included headers).
// Code origin: original reconstruction from the pinned image listing; the layout follows the merged GASGlobalContext_d1c340.h, and GCNode is a part of the merged GASRefCountCollector.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASGlobalContext, GASStringBuiltinManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GASGlobalContext::~GASGlobalContext, GFxMovieRoot, unk500, unk508, unk510, unk518, heap, unk528, globalObject, unk558, unk560: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASStringBuiltinManager::~GASStringBuiltinManager, builtins: GUESS(low)
// StringTabled1c880, StringTabled1c880::~StringTabled1c880, ValueTabled1c9c0, ValueTabled1c9c0::~ValueTabled1c9c0, Ownerd1c910, Ownerd1c910::~Ownerd1c910, Ownerd1cae0, Ownerd1cae0::~Ownerd1cae0, table: STANDIN GUESS(low)
// CollectablePtrd1d4e0, CollectablePtrd1d4e0::~CollectablePtrd1d4e0, node: STANDIN GUESS(low)
// GCNode, GCNode::Releasecf6c80, GCNode::Release, GCNode::unk00, GCNode::prev, GCNode::refCount, GCNode::unk14, GCNode::next, GCNode::kCountMask: STANDIN GUESS(low); a part of the class in the merged GASRefCountCollector.h, which cannot be included because the collector class there clashes with the one in MemoryContextImpl_d7d810.h
// GRefCountImplCore, GMemoryHeap, Ownerd1c880, Ownerd1c9c0, Table_d77c80, Functiond77c80: from bscore/MemoryContextImpl_d7d810.h and, under unmapped/support, Ownerd1c880_d1c880.h, Ownerd1c9c0_d1c9c0.h and FreeFunction_d77c80.h, labelled there
#pragma once

#include "../../unmapped/support/FreeFunction_d77c80.h"
#include "../../unmapped/support/Ownerd1c880_d1c880.h"
#include "../../unmapped/support/Ownerd1c9c0_d1c9c0.h"

#include <cstddef>
#include <cstdint>

class GFxMovieRoot;

// A collectable object: a reference count with state bits above it.
struct GCNode
{
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;

    void Releasecf6c80();  // callee at 0xcf6c80, declared only

    // Drops one reference when the count is not zero already.
    void Release()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            Releasecf6c80();
        }
    }

    std::uint64_t unk00;     // 00
    GCNode*       prev;      // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    GCNode*       next;      // 18
};

// Holds one reference to a collectable object.
struct CollectablePtrd1d4e0
{
    // Drops the reference.
    ~CollectablePtrd1d4e0()
    {
        if (node) {
            node->Release();
        }
    }

    GCNode* node;  // 00
};

// A table with strings as keys.
class StringTabled1c880 : public Ownerd1c880
{
public:
    // Gives the strings back and frees the table.
    ~StringTabled1c880() { Cleard1c880(); }
};

// A table with 0x20-byte values.
class ValueTabled1c9c0 : public Ownerd1c9c0
{
public:
    // Destroys the values and frees the table.
    ~ValueTabled1c9c0() { Cleard1c9c0(); }
};

// Presumably a table from strings to collectable objects.
class Ownerd1c910
{
public:
    ~Ownerd1c910();  // callee at 0xd1c910, declared only

    void* table;  // 00
};

// Presumably a table of collectable objects.
class Ownerd1cae0
{
public:
    ~Ownerd1cae0();  // callee at 0xd1cae0, declared only

    void* table;  // 00
};

// The built-in strings of the ActionScript string manager.
class GASStringBuiltinManager
{
public:
    // Gives every built-in string back.
    ~GASStringBuiltinManager() { Functiond77c80(&builtins); }

    Table_d77c80 builtins;  // 00
};
static_assert(sizeof(GASStringBuiltinManager) == 0x4F0, "GASStringBuiltinManager size");

// The ActionScript globals of one movie root.
class GASGlobalContext : public GRefCountImplCore, public GASStringBuiltinManager
{
public:
    GASGlobalContext();

    // Nothing of its own to do: the members and then the built-in strings release what they hold.
    ~GASGlobalContext() override {}

    Ownerd1cae0          unk500;        // 500
    ValueTabled1c9c0     unk508;        // 508
    Ownerd1c910          unk510;        // 510
    GFxMovieRoot*        unk518;        // 518
    GMemoryHeap*         heap;          // 520
    std::uint64_t        unk528[5];     // 528
    CollectablePtrd1d4e0 globalObject;  // 550
    std::uint64_t        unk558;        // 558
    StringTabled1c880    unk560;        // 560
};
static_assert(offsetof(GASGlobalContext, unk500) == 0x500, "unk500 offset");
static_assert(offsetof(GASGlobalContext, unk510) == 0x510, "unk510 offset");
static_assert(offsetof(GASGlobalContext, globalObject) == 0x550, "globalObject offset");
static_assert(offsetof(GASGlobalContext, unk560) == 0x560, "unk560 offset");
static_assert(sizeof(GASGlobalContext) == 0x568, "GASGlobalContext size");
