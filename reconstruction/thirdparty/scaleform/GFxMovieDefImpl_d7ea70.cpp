// Source exposure: mixed (community headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h, not opened while drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd7ea70 GFxMovieDefImpl::CreateInstance
// CI hash: 0xd7ea70 ?CreateInstance@GFxMovieDefImpl@@UEAAPEAVGFxMovieView@@AEBUMemoryParams@GFxMovieDef@@_N@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxMovieDefImpl_d7ea70.h"

// Makes a playing copy of the movie with a heap of its own.
GFxMovieView* GFxMovieDefImpl::CreateInstance(const MemoryParams& a_memParams, bool a_initFirstFrame)
{
    GString        heapName(g_movieViewPrefix_1a2e280, GetFileNameFromPath(GetFileURL()), g_quoteMark_1b588fc);
    MemoryContext* context = CreateMemoryContext(heapName.c_str(), a_memParams, bindTaskData->HasDebugHeap());
    GFxMovieView*  view = CreateInstance(context, a_initFirstFrame);
    context->Release();
    return view;
}
