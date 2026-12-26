// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; community declarations through bscore/BSTSmartPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the scope, the smart pointer and the cleared member come from the included shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// BSTSmartPointer, CountedObject: declared and labelled in the included bscore/BSTSmartPointer.h
// Part1491a00: declared and labelled in the included merged bsscript/OneVariableArgument_14c89c0.h
// ScriptStack_149e350, ScriptStack_149e350::~ScriptStack_149e350, ScriptStack_149e350::Step_149e420, ScriptStack_149e350::refCount, ScriptStack_149e350::unk04, ScriptStack_149e350::pages, ScriptStack_149e350::unk58, ScriptStack_149e350::unk70, ScriptStack_149e350::unk78, ScriptStack_149e350::unk88, ScriptStack_149e350::unk90, ScriptStack_149e350::parent: GUESS(low) STANDIN
// PageEntry_149e350, PageEntry_149e350::page, PageEntry_149e350::unk08, PageStorage_149e350, PageStorage_149e350::inlineEntries, PageStorage_149e350::heapEntries, Pages_149e350, Pages_149e350::~Pages_149e350, Pages_149e350::capacity, Pages_149e350::unk04, Pages_149e350::storage, Pages_149e350::count: GUESS(low) STANDIN
// StackPointer_149e350, StackPointer_149e350::~StackPointer_149e350, StackPointer_149e350::ptr, Release_14a1f00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTSmartPointer.h"
#include "bsscript/OneVariableArgument_14c89c0.h"

struct ScriptStack_149e350;

void Release_14a1f00(ScriptStack_149e350* a_stack);

// Holds one reference to another stack and gives it back on destruction.
struct StackPointer_149e350
{
    ~StackPointer_149e350() { Release_14a1f00(ptr); }

    ScriptStack_149e350* ptr;  // 00
};

struct PageEntry_149e350
{
    void* page;  // 00
    std::uint64_t unk08;  // 08
};

union PageStorage_149e350
{
    PageEntry_149e350 inlineEntries[3];
    PageEntry_149e350* heapEntries;
};

// Page entries kept inline until they no longer fit; the destructor frees them.
struct Pages_149e350
{
    ~Pages_149e350();  // callee at 0x14a1290

    std::int32_t capacity;  // 00
    std::uint32_t unk04;  // 04
    PageStorage_149e350 storage;  // 08
    std::uint32_t count;  // 38
};

// A partial view of a script stack; only the members its destructor releases are declared.
struct ScriptStack_149e350
{
    ~ScriptStack_149e350();
    bool Step_149e420();

    std::uint32_t refCount;  // 00
    std::uint8_t unk04[0x14];  // 04
    Pages_149e350 pages;  // 18
    std::uint8_t unk58[0x18];  // 58
    Part1491a00 unk70;  // 70
    std::uint8_t unk78[0x10];  // 78
    BSTSmartPointer<CountedObject> unk88;  // 88
    BSTSmartPointer<CountedObject> unk90;  // 90
    StackPointer_149e350 parent;  // 98
};
static_assert(sizeof(ScriptStack_149e350) == 0xA0, "ScriptStack_149e350 size");
