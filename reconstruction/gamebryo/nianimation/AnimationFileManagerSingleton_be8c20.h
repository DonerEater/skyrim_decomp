// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// AnimationFileManagerSingleton: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// RemoveAnimation, LoadedAnimation_be8c20, Release_bebc80, AnimationQueue_be8c20, QueueEntry_be8c20, Remove, Remove_beab90, AnimationArray_be8c20, unk00, unk60, entries, data, capacity, unk0C, size, queue, activeAnimation, animations, animation, found, loaded, current: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadedAnimation_be8c20
{
    std::uint8_t unk00[0x60];  // 00
    bool unk60;                // 60
};

void Release_bebc80(LoadedAnimation_be8c20* animation);

// A queue entry; it holds a reference to its animation.
struct QueueEntry_be8c20
{
    std::uint64_t unk00;                // 00
    LoadedAnimation_be8c20* animation;  // 08
};

// The animations that wait to be loaded.
struct AnimationQueue_be8c20
{
    // Takes an animation out of the queue and releases it; false when it was not queued.
    bool Remove(LoadedAnimation_be8c20* animation) { return Remove_beab90(animation); }
    bool Remove_beab90(LoadedAnimation_be8c20* const& animation);  // callee, declared only

    QueueEntry_be8c20* entries;  // 00
    std::uint32_t capacity;      // 08
    std::uint32_t unk0C;         // 0C
    std::uint32_t size;          // 10
};
static_assert(sizeof(AnimationQueue_be8c20) == 0x18, "AnimationQueue_be8c20 size");

struct AnimationArray_be8c20
{
    LoadedAnimation_be8c20** data;  // 00
    std::uint32_t capacity;         // 08
    std::uint32_t unk0C;            // 0C
    std::uint32_t size;             // 10
};

class AnimationFileManagerSingleton
{
public:
    void RemoveAnimation(LoadedAnimation_be8c20* animation);  // compared: 0xbe8c20

    std::uint8_t unk00[0x68];                 // 00
    AnimationQueue_be8c20 queue;              // 68
    LoadedAnimation_be8c20* activeAnimation;  // 80
    AnimationArray_be8c20 animations;         // 88
};
static_assert(offsetof(AnimationFileManagerSingleton, queue) == 0x68, "queue offset");
static_assert(offsetof(AnimationFileManagerSingleton, activeAnimation) == 0x80, "active animation offset");
static_assert(offsetof(AnimationFileManagerSingleton, animations) == 0x88, "animation list offset");
