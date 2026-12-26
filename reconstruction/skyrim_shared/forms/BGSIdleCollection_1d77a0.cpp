// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the offsets and the memory context follow the pinned image listing; the array allocation goes through the merged bscore/MemoryManager.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d77a0 BGSIdleCollection::CopyComponent
// CI hash: 0x1d77a0 ?CopyComponent@BGSIdleCollection@@UEAAXPEAVBaseFormComponent@@@Z
// Adapted bodies: BGSIdleCollection::CopyComponent from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013ff70.cpp:63 (CC0-1.0)
// operator new[], operator delete[]: GUESS(low)
// a_size, a_block, context, source: GUESS(low)
#include "BGSIdleCollection_1d77a0.h"

#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

// The game takes arrays from its own memory manager.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_block)
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Takes over the flags, the timer and a copy of the idle list of another collection.
void BGSIdleCollection::CopyComponent(BaseFormComponent* a_rhs)
{
    AutoMemContext context(101);

    BGSIdleCollection* source = dynamic_cast<BGSIdleCollection*>(a_rhs);
    if (!source) {
        return;
    }

    idleFlags = source->idleFlags;

    delete[] idles;
    idles = nullptr;
    idleCount = 0;

    if (source->idleCount) {
        idles = new TESIdleForm*[source->idleCount];
        std::memcpy(idles, source->idles, source->idleCount * sizeof(TESIdleForm*));
        idleCount = source->idleCount;
    }

    timerCheckForIdle = source->timerCheckForIdle;
}
