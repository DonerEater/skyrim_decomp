// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x7da400 FreeFunction_7da400
// CI hash: 0x7da400 ?FreeFunction_7da400@@YAPEAXPEAX0II00_N@Z
// 0x7da500 FreeFunction_7da500
// CI hash: 0x7da500 ?FreeFunction_7da500@@YAPEAXPEAX0II000_N@Z
// Adapted bodies: none
#include "FreeFunction_7da400.h"

// Collects the files of a graph and passes them to the animation file manager as one request.
// Returns what the manager returns, or null while either of the two objects does not exist.
void* FreeFunction_7da400(void* a_graph, void* a_name, std::uint32_t a_priority, std::uint32_t a_flags,
    void* a_context, void* a_callback, bool a_queued)
{
    if (g_animationFileSource31e09f8 && g_animationFileManager31e0b30) {
        AnimationFileList7da400 files;
        g_animationFileSource31e09f8->CollectFiles(a_name, a_graph, files);
        return g_animationFileManager31e0b30->RequestFiles(a_priority, files, a_flags, a_context, a_callback, a_queued);
    }
    return nullptr;
}

// The same with one more argument for the manager's other request function.
void* FreeFunction_7da500(void* a_graph, void* a_name, std::uint32_t a_priority, std::uint32_t a_flags,
    void* a_context, void* a_callback, void* a_result, bool a_queued)
{
    if (g_animationFileSource31e09f8 && g_animationFileManager31e0b30) {
        AnimationFileList7da400 files;
        g_animationFileSource31e09f8->CollectFiles(a_name, a_graph, files);
        return g_animationFileManager31e0b30->RequestFilesWithResult(
            a_priority, files, a_flags, a_context, a_callback, a_result, a_queued);
    }
    return nullptr;
}
