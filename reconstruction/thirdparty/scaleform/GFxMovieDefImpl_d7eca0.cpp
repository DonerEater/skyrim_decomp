// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: written from the pinned image listing; the layout of the context follows the merged bscore/MemoryContextImpl_d7d810.h, and the heap slots follow the merged thirdparty/scaleform/GString_cfda50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd7eca0 GFxMovieDefImpl::CreateMemoryContext
// CI hash: 0xd7eca0 ?CreateMemoryContext@GFxMovieDefImpl@@UEAAPEAVMemoryContext@GFxMovieDef@@PEBDAEBUMemoryParams@3@_N@Z
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:42048 resembles operator new (operatornew in the origin check) (the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none; only layouts follow the two merged headers named above.
#include "GFxMovieDefImpl_d7eca0.h"

// Creates the heap of a movie view and the context that owns the script collector and the texts of that heap.
GFxMovieDef::MemoryContext* GFxMovieDefImpl::CreateMemoryContext(const char* a_heapName, const MemoryParams& a_memParams, bool a_debugHeap)
{
    GMemoryHeap::HeapDesc desc = a_memParams.desc;
    desc.flags |= GMemoryHeap::kThreadUnsafe | GMemoryHeap::kFastTinyBlocks | (a_debugHeap ? GMemoryHeap::kUserDebug : 0);
    desc.heapID = GHeapID::kMovieView;
    desc.limit = kFirstHeapLimit;
    GMemoryHeap* const heap = g_globalHeap3275ae0->CreateHeap(a_heapName, desc);

    // NOTE: original fills in the context without a check that the heap had room for it
    MemoryContextImpl* const context = new (heap) MemoryContextImpl();
    context->heap = heap;
    context->refCountCollector.SetPtr(new (heap) GASRefCountCollector());
    Functiond2e480(&context->refCountCollector->settings, a_memParams.framesBetweenCollections, a_memParams.maxCollectionRoots);
    context->stringManager.SetPtr(new (heap) GASStringManager(heap));
    context->heapLimit.userLimit = a_memParams.desc.limit;
    context->heapLimit.limitMultiplier = a_memParams.heapLimitMultiplier;
    heap->SetLimitHandler(&context->heapLimit);
    heap->ReleaseOnFree(context);
    return context;
}
