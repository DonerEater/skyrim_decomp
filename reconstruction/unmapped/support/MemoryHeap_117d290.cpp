// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x117d290 MemoryHeap_117d290::GetFootprint
// 0x117d840 MemoryHeap_117d290::GetUsedSpace
// 0x117dce0 MemoryHeap_117d290::VisitMemory
// Adapted bodies: none
#include "MemoryHeap_117d290.h"

// Asks for the bytes taken from the system. All three functions pass the question on to the engine, one thread at a time.
std::size_t MemoryHeap_117d290::GetFootprint()
{
    ScopedLock117dc80 scopedLock(lock);
    return engine->GetFootprint();
}

// Asks for the bytes in use.
std::size_t MemoryHeap_117d290::GetUsedSpace()
{
    ScopedLock117dc80 scopedLock(lock);
    return engine->GetUsedSpace();
}

// Shows every page to the visitor.
void MemoryHeap_117d290::VisitMemory(PageVisitor1194650* a_visitor)
{
    ScopedLock117dc80 scopedLock(lock);
    engine->VisitMemory(a_visitor);
}
