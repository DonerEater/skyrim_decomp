// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSScaleformManager_1170220, QueueMovieLoad: GUESS(low) STANDIN
// MovieLoadTask_1170220, TaskQueue_1170220, QueueTask, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16: GUESS(low) STANDIN
// g_taskQueue_331f570, unk10, movie, path, owner, flags, scale: GUESS(low)
// a_task, a_out, a_movie, a_path, a_owner, a_flags, a_scale, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"

// A queued job that loads one movie; built out of line, freed through its virtual destructor.
// Only allocation is routed to the engine heap here; a failed construction frees with the global delete.
class MovieLoadTask_1170220 : public CountedObject
{
public:
    MovieLoadTask_1170220(void* a_movie, void* a_path, void* a_owner, std::int32_t a_flags, float a_scale);

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint64_t unk10;  // 10
    void* movie;          // 18
    void* path;           // 20
    void* owner;          // 28
    std::int32_t flags;   // 30
    float scale;          // 34
};
static_assert(sizeof(MovieLoadTask_1170220) == 0x38, "MovieLoadTask_1170220 size");

// The engine's background task queue; only the slot used here is named.
class TaskQueue_1170220
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void QueueTask(MovieLoadTask_1170220* a_task);  // 11
};

extern TaskQueue_1170220* g_taskQueue_331f570;

struct BSScaleformManager_1170220
{
    void QueueMovieLoad(BSTSmartPointer<MovieLoadTask_1170220>& a_out, void* a_movie, void* a_path, void* a_owner,
        std::int32_t a_flags, float a_scale);  // compared: 0x1170220
};
