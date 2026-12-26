// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations and sibling names through the included headers; sibling symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Queue, Load: CRASHLOGGER_PDB(59818@2026.10.24)
// a_context, a_clip, a_owner, memoryContext, guard, info, status, found, result, graph, queued, kAnimationMemory: GUESS(low)
// Adapted bodies: BSSpinLock::Unlock, inlined through AnimationFileManagerSingleton_be7920.h, has the steps of CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:55 (MIT); no other
// 0xbe8630 AnimationFileManagerSingleton_be87d0::Queue
// CI hash: 0xbe8630 ?Queue@AnimationFileManagerSingleton_be87d0@@UEAAHAEBVhkbContext@@PEAVhkbClipGenerator@@PEAX@Z
// 0xbe87d0 AnimationFileManagerSingleton_be87d0::Load
// CI hash: 0xbe87d0 ?Load@AnimationFileManagerSingleton_be87d0@@UEAA_NAEBVhkbContext@@PEAVhkbClipGenerator@@PEAX@Z
#include "AnimationFileManagerSingleton_be87d0.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    constexpr std::uint32_t kAnimationMemory = 0x3A;  // the allocation context of animation files
}

// Asks for the file of a clip, and notes in the clip's user data how that went.
std::int32_t AnimationFileManagerSingleton_be87d0::Queue(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner)
{
    AutoMemContext    memoryContext(kAnimationMemory);
    std::int32_t      result = kQueueFailed;
    AnimationFileInfo info;
    std::int32_t      status = kStatusMissing;
    if (Functionbe8cc0(a_context, a_clip->animationBindingIndex, a_owner, &info, &status)) {
        a_clip->userData = status;
        result = kQueueLoaded;
    } else if (info.IsEmpty()) {
        a_clip->userData = kStatusMissing;
    } else {
        BSAutoLock<BSSpinLock> guard(lockB);
        const std::int32_t     queued = Functionbe8f30(info);
        if (queued == kQueueLoaded) {
            if (BShkbAnimationGraph* const graph = FindGraph(a_context)) {
                Functionbca110(graph, a_clip->animationBindingIndex, a_owner, currentAnimation.handle);
            }
            a_clip->userData = status;
            result = kQueueLoaded;
        } else {
            a_clip->userData = queued == kQueueFailed ? kStatusMissing : kStatusQueued;
            result = queued == kQueueFailed ? kQueueFailed : kQueueWaiting;
        }
    }
    return result;
}

// Takes the file of a clip into use, if it is there; returns whether it is.
bool AnimationFileManagerSingleton_be87d0::Load(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner)
{
    BSAutoLock<BSSpinLock> guard(lockB);
    AutoMemContext         memoryContext(kAnimationMemory);
    Functionbe94d0();
    bool              found = false;
    AnimationFileInfo info;
    std::int32_t      status = kStatusMissing;
    if (Functionbe8cc0(a_context, a_clip->animationBindingIndex, a_owner, &info, &status)) {
        found = true;
        a_clip->userData = status;
        if (currentAnimation.handle.entry && info == currentAnimation.fileInfo) {
            Functionbe94d0();
        }
        Functionbe9260(info);
    }
    return found;
}
