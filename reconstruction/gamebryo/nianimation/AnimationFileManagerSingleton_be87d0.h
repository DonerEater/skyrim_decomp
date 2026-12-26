// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the members follow the CrashLogger layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationFileManagerSingleton_be87d0: EXE_RTTI STANDIN; a view of AnimationFileManagerSingleton, whose merged headers leave out the virtual functions and most members
// IAnimationClipLoaderSingleton, Queue, Load, Unload, Unk_04, Unk_05, lockA, lockB, currentAnimation, fileInfo, counter, crc32Filename, extension, crc32Path: CRASHLOGGER_PDB(59818@2026.10.24)
// AnimationFileInfo, LoadedAnimation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, BSAutoLock: from AnimationFileManagerSingleton_be7920.h, labelled there
// Functionbe8cc0: GUESS(low); the merged AnimationFileManagerSingleton_be8ae0.h declares it with stand-ins for the last two parameters
// Functionbe8f30, Functionbe9260, Functionbe94d0, Functionbca110, FindGraph, ClipStatus, kStatusMissing, kStatusQueued, QueueResult, kQueueFailed, kQueueWaiting, kQueueLoaded: GUESS(low)
// lockB: that layout keeps it as twelve raw bytes; a lock is what the functions here use it as
// handle, unk08, unk1C, unk38, GetKey, IsEmpty, a_context, a_clip, a_owner, a_slot, a_info, a_status, a_graph, a_handle, a_other: GUESS(low)
// BShkbAnimationGraph: EXE_RTTI; guess: what a behavior graph's user data points to
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/BSiStateTaggingGenerator_bb5830.h"
#include "../../bshavok/hkbClipGenerator_ae8780.h"
#include "../../unmapped/support/Handlebeb180.h"
#include "AnimationFileManagerSingleton_be7920.h"

class BShkbAnimationGraph;

// guess: what the manager notes in the user data of a clip.
enum ClipStatus : std::int32_t
{
    kStatusMissing = 4,
    kStatusQueued = 8
};

// guess: how far a queued animation has come.
enum QueueResult : std::int32_t
{
    kQueueFailed = -1,
    kQueueWaiting = 0,
    kQueueLoaded = 1
};

// Gives a_handle the animation file of a graph's binding. Callee at 0xbca110.
void Functionbca110(BShkbAnimationGraph* a_graph, std::uint16_t a_slot, void* a_owner, Handlebeb180& a_handle);

// The animation graph that runs a behavior, or null.
inline BShkbAnimationGraph* FindGraph(const hkbContext& a_context)
{
    const hkbBehaviorGraph* const behaviorGraph = a_context.character->behaviorGraph;
    // guess: the graph notes itself in the user data of its behavior
    return behaviorGraph ? reinterpret_cast<BShkbAnimationGraph*>(behaviorGraph->userData) : nullptr;
}

class IAnimationClipLoaderSingleton
{
public:
    virtual ~IAnimationClipLoaderSingleton();                                                                  // 00
    virtual std::int32_t Queue(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner) = 0;      // 01
    virtual bool         Load(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner) = 0;       // 02
    virtual std::int32_t Unload(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner) = 0;     // 03
    virtual void         Unk_04(const hkbContext& a_context, std::int16_t a_animationBindingIndex) = 0;                      // 04
    virtual void         Unk_05(const hkbContext& a_context, std::int16_t a_animationBindingIndex) = 0;                      // 05
};

// Loads the animation files that clips play, and shares them between the graphs that play them.
class AnimationFileManagerSingleton_be87d0 : public IAnimationClipLoaderSingleton
{
public:
    // The hashed name of an animation file.
    struct AnimationFileInfo
    {
        AnimationFileInfo() : crc32Filename(0), extension(0), crc32Path(0) {}

        // The file name and the extension as one number.
        std::uint64_t GetKey() const { return (static_cast<std::uint64_t>(extension) << 32) | crc32Filename; }

        bool IsEmpty() const { return GetKey() == 0 && crc32Path == 0; }

        bool operator==(const AnimationFileInfo& a_other) const
        {
            return crc32Path == a_other.crc32Path && GetKey() == a_other.GetKey();
        }

        std::uint32_t crc32Filename;  // 00
        std::uint32_t extension;      // 04, four characters, compared here as one number
        std::uint32_t crc32Path;      // 08
    };
    static_assert(sizeof(AnimationFileInfo) == 0xC, "AnimationFileInfo size");

    struct LoadedAnimation
    {
        Handlebeb180      handle;    // 00
        AnimationFileInfo fileInfo;  // 08
        std::uint16_t     counter;   // 14
    };
    static_assert(sizeof(LoadedAnimation) == 0x18, "LoadedAnimation size");

    std::int32_t Queue(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner) override;   // 01, compared: 0xbe8630
    bool         Load(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner) override;    // 02, compared: 0xbe87d0
    std::int32_t Unload(const hkbContext& a_context, hkbClipGenerator* a_clip, void* a_owner) override;  // 03
    void         Unk_04(const hkbContext& a_context, std::int16_t a_animationBindingIndex) override;                      // 04
    void         Unk_05(const hkbContext& a_context, std::int16_t a_animationBindingIndex) override;                      // 05

    std::uint32_t   unk08;             // 08
    BSSpinLock      lockA;             // 0C, not used by the functions here
    BSSpinLock      lockB;             // 14
    std::uint32_t   unk1C;             // 1C
    LoadedAnimation currentAnimation;  // 20
    std::uint8_t    unk38[0x68];       // 38

private:
    // Finds the file of a binding and whether it is loaded. Callee at 0xbe8cc0.
    bool Functionbe8cc0(const hkbContext& a_context, std::uint16_t a_slot, void* a_owner, AnimationFileInfo* a_info, std::int32_t* a_status);
    std::int32_t Functionbe8f30(const AnimationFileInfo& a_info);  // callee at 0xbe8f30; asks for the file and returns a QueueResult
    void         Functionbe9260(const AnimationFileInfo& a_info);  // callee at 0xbe9260
    void         Functionbe94d0();                                 // callee at 0xbe94d0; guess: lets go of the current animation
};
static_assert(offsetof(AnimationFileManagerSingleton_be87d0, lockA) == 0xC, "lockA offset");
static_assert(offsetof(AnimationFileManagerSingleton_be87d0, lockB) == 0x14, "lockB offset");
static_assert(offsetof(AnimationFileManagerSingleton_be87d0, currentAnimation) == 0x20, "currentAnimation offset");
static_assert(sizeof(AnimationFileManagerSingleton_be87d0) == 0xA0, "AnimationFileManagerSingleton size");
