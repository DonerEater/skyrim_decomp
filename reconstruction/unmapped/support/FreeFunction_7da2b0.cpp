// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7da2b0 Function7da2b0
#include "FreeFunction_7da2b0.h"

// Collects the animation files for a reference and submits a request with a result handle.
static inline void* RequestFilesForRef_7da2b0(void* a_graph, RefCounted_7da2b0* a_ref, std::uint32_t a_priority,
    std::uint32_t a_flags, void* a_context, void* a_callback, void* a_result, bool a_queued)
{
    void* result = nullptr;
    if (g_fileSource_7da2b0 && g_fileManager_7da2b0) {
        FileList_7da2b0 files;
        g_fileSource_7da2b0->CollectFiles(a_ref, a_graph, files);
        result = g_fileManager_7da2b0->RequestFilesWithResult(
            a_priority, files, a_flags, a_context, a_callback, a_result, a_queued);
    }
    return result;
}

// Resolves the reference from a_holder and submits its animation file request, returning null on failure.
void* Function7da2b0(void* a_graph, Holder_7da2b0* a_holder, std::uint32_t a_priority, std::uint32_t a_flags,
    void* a_context, void* a_callback, void* a_result, bool a_queued)
{
    void*           result = nullptr;
    SmartPtr_7da2b0 ref;
    if (a_holder->sub38.GetRef(&ref)) {
        result = RequestFilesForRef_7da2b0(
            a_graph, ref.ptr00, a_priority, a_flags, a_context, a_callback, a_result, a_queued);
    }
    return result;
}
