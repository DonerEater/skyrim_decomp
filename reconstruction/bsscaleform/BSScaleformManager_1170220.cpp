// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1170220 BSScaleformManager_1170220::QueueMovieLoad
// Adapted bodies: none.
#include "BSScaleformManager_1170220.h"

// Creates a movie load task, stores it in the caller's handle and hands it to the task queue.
void BSScaleformManager_1170220::QueueMovieLoad(BSTSmartPointer<MovieLoadTask_1170220>& a_out, void* a_movie,
    void* a_path, void* a_owner, std::int32_t a_flags, float a_scale)
{
    MovieLoadTask_1170220* task = new MovieLoadTask_1170220(a_movie, a_path, a_owner, a_flags, a_scale);
    MovieLoadTask_1170220* old = a_out.ptr;
    if (old != task) {
        if (task) {
            // The handle takes its own reference atomically.
            _InterlockedIncrement(&task->refCount);
        }
        a_out.ptr = task;
        if (old && old->DecRef() == 0) {
            delete old;
        }
    }
    g_taskQueue_331f570->QueueTask(a_out.ptr);
}
