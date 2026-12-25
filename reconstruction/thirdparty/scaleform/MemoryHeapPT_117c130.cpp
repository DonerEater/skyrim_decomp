// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_0_f4.cpp:261 resembles MemoryHeapPT::Alloc (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// 0x117c130 MemoryHeapPT::Alloc
// CI hash: 0x117c130 ?Alloc@MemoryHeapPT@@QEAAPEAX_KPEAX@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
#include "MemoryHeapPT_117c130.h"

// Allocates a block from the underlying engine, locking when enabled.
void* MemoryHeapPT::Alloc(std::size_t size, void* info)
{
    if (useLock) {
        GLock::Locker guard(&lock);
        return engine->Alloc(size, info);
    }

    return engine->Alloc(size, info);
}
