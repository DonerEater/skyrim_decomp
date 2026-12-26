// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers).
// Code origin: written from the pinned image listing; the holder of a counted object follows thirdparty/scaleform/GASGlobalContext_d1d4e0 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASLocalFrame, GASLocalFrame::~GASLocalFrame, GASValue, GASValue::~GASValue: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// GASLocalFrame::unk20, GASLocalFrame::unk28, GASLocalFrame::unk30, GASLocalFrame::unk48, GASLocalFrame::unk68, GASValue::unk00: GUESS(low)
// VariableSetd1d610, VariableSetd1d610::~VariableSetd1d610, VariableSetd1d610::Cleard1ca50, VariableSetd1d610::table: STANDIN GUESS(low); Cleard1ca50 is the compared GHashSetBase::Clear of the open pull request 4082, whose header is not merged
// CollectablePtrd1d610, CollectablePtrd1d610::~CollectablePtrd1d610, CollectablePtrd1d610::Drop, node, a_node, a_object: STANDIN GUESS(low)
// GRefCountBaseGC, GRefCountBaseGC::~GRefCountBaseGC, GASRefCountBase: from GASObject.h; GCNode: from GASRefCountCollector.h; GMemory: from GHashSetBase_de8370.h; labelled there
#pragma once

#include "GASObject.h"
#include "GASRefCountCollector.h"
#include "GHashSetBase_de8370.h"

#include <cstddef>
#include <cstdint>

// A set of names with script values.
class VariableSetd1d610
{
public:
    ~VariableSetd1d610() { Cleard1ca50(); }

    // Presumably gives the names back, destroys the values and frees the table.
    void Cleard1ca50();  // callee at 0xd1ca50, declared only

    void* table;  // 00
};

// Holds one reference to a collectable object.
struct CollectablePtrd1d610
{
    // Drops the reference.
    ~CollectablePtrd1d610()
    {
        if (node) {
            Drop(node);
        }
    }

    // Counts one reference less, when the object still has any.
    static void Drop(GCNode* a_node)
    {
        if ((a_node->refCount & GCNode::kCountMask) != 0) {
            --a_node->refCount;
            a_node->Releasecf6c80();
        }
    }

    GCNode* node;  // 00
};

// A script value. Declared again: the merged GASEnvironment_d5ab70.h and GASObject_d13130.h bring their own classes around it, and
// GASEnvironment_d1ed10.h needs the type tag, which this destructor call does not show.
class GASValue
{
public:
    // Presumably releases what the value refers to.
    ~GASValue();  // callee at 0xd0be30, declared only

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// Nothing to release in the base; the merged declaration has no body.
inline GRefCountBaseGC::~GRefCountBaseGC() {}

// The variables and values of one running script function (a guess from the name).
class GASLocalFrame : public GASRefCountBase
{
public:
    GASLocalFrame();

    // Nothing of its own to do: the members release what they hold, the last one first.
    ~GASLocalFrame() override {}

    // Frames go back to the global heap.
    static void operator delete(void* a_object) { GMemory::pGlobalHeap->Free(a_object); }

    VariableSetd1d610    unk20;     // 20
    CollectablePtrd1d610 unk28;     // 28
    std::uint64_t        unk30[3];  // 30
    GASValue             unk48;     // 48
    GASValue             unk68;     // 68
};
static_assert(offsetof(GASLocalFrame, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(GASLocalFrame, unk48) == 0x48, "unk48 offset");
static_assert(offsetof(GASLocalFrame, unk68) == 0x68, "unk68 offset");
static_assert(sizeof(GASLocalFrame) == 0x88, "the size the deleting destructor gives");
