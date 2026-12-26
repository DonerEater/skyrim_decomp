// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection117dc80 and its scoped lock: declared and labelled in the included header
// GetUsedSpace: CRASHLOGGER_PDB(59818@2026.10.24); the name of the called function 0x1194080
// MemoryHeap_117d290, AllocEngine117d290, GetFootprint, VisitMemory, PageVisitor1194650, lock, engine, unk00, unkC0: GUESS(low); the class is the one of ScaleformContext117dc80_117dc80.h, whose engine has no functions
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscaleform/ScaleformContext117dc80_117dc80.h"

class PageVisitor1194650;

// The engine that does the work of a heap. Merged units have each of the three functions with a stand-in class of its own.
class AllocEngine117d290
{
public:
    std::size_t GetFootprint() const;                  // callee at 0x1193f30
    std::size_t GetUsedSpace() const;                  // callee at 0x1194080
    void        VisitMemory(PageVisitor1194650* a_visitor);  // callee at 0x1194650
};

// A heap that takes its lock before it asks the engine. The three functions stand in its virtual table.
class MemoryHeap_117d290
{
public:
    std::size_t GetFootprint();                              // compared: 0x117d290
    std::size_t GetUsedSpace();                              // compared: 0x117d840
    void        VisitMemory(PageVisitor1194650* a_visitor);  // compared: 0x117dce0

    std::uint64_t           unk00[0x98 / 8];  // 00; starts with the virtual table
    CriticalSection117dc80  lock;             // 98
    std::uint64_t           unkC0;            // C0
    AllocEngine117d290*     engine;           // C8
};
static_assert(offsetof(MemoryHeap_117d290, engine) == 0xC8, "MemoryHeap_117d290::engine offset");
