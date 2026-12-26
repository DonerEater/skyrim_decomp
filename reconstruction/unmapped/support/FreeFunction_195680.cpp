// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x195680 Manager195680::~Manager195680
#include "FreeFunction_195680.h"

// Stops the worker and frees the owned objects under a temporary memory context.
Manager195680::~Manager195680()
{
    const MemoryContext195680 context(0x59);
    Flush_195680(0, 2);
    delete owned;
    worker->quit = true;
    ReleaseSemaphore(worker->semaphore, 1, nullptr);
    worker->Wait_195680();
    delete worker;
}
