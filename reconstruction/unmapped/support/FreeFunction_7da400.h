// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original declarations read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationFileManagerSingleton: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); a partial view with the functions this code calls, which the merged headers under gamebryo/nianimation do not declare
// BSScrapArrayAllocator, allocator, data, capacity: from bscore/BSTArray.h, labelled there
// BSTArrayBase_ce0970, size: from bscore/BSTArray_ce0cb0.h and bscore/BSTArray.h, labelled there
// ScrapStorage7da400, AnimationFileList7da400: GUESS(low) STANDIN; the storage and the list with the constructor and destructor this code needs
// AnimationFileSource31e09f8, CollectFiles, g_animationFileSource31e09f8, RequestFiles, RequestFilesWithResult, g_animationFileManager31e0b30: GUESS(low) STANDIN
// FreeFunction_7da400, FreeFunction_7da500, a_graph, a_name, a_priority, a_flags, a_context, a_callback, a_result, a_queued, a_files, files: GUESS(low) STANDIN; none of them is a parameter of the community class
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0cb0.h"

// The storage of a scratch array, which starts empty. The merged class declares no constructor.
class ScrapStorage7da400 : public BSScrapArrayAllocator
{
public:
    ScrapStorage7da400()
    {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
    }
};

// A scratch list of the animation files a request needs. The merged BSScrapArray has no constructed parts.
class AnimationFileList7da400 : public ScrapStorage7da400, public BSTArrayBase_ce0970
{
public:
    ~AnimationFileList7da400()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(AnimationFileList7da400) == 0x20, "AnimationFileList7da400 size");

// Knows which animation files belong to a named graph.
class AnimationFileSource31e09f8
{
public:
    void CollectFiles(void* a_name, void* a_graph, AnimationFileList7da400& a_files);  // callee at 0x543cd0
};

class AnimationFileManagerSingleton
{
public:
    void* RequestFiles(std::uint32_t a_priority, const AnimationFileList7da400& a_files, std::uint32_t a_flags,
        void* a_context, void* a_callback, bool a_queued);  // callee at 0xbe7410
    void* RequestFilesWithResult(std::uint32_t a_priority, const AnimationFileList7da400& a_files, std::uint32_t a_flags,
        void* a_context, void* a_callback, void* a_result, bool a_queued);  // callee at 0xbe75d0
};

extern AnimationFileSource31e09f8*    g_animationFileSource31e09f8;    // data at 0x31e09f8
extern AnimationFileManagerSingleton* g_animationFileManager31e0b30;  // data at 0x31e0b30

void* FreeFunction_7da400(void* a_graph, void* a_name, std::uint32_t a_priority, std::uint32_t a_flags,
    void* a_context, void* a_callback, bool a_queued);
void* FreeFunction_7da500(void* a_graph, void* a_name, std::uint32_t a_priority, std::uint32_t a_flags,
    void* a_context, void* a_callback, void* a_result, bool a_queued);
