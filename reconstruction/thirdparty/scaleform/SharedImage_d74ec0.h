// Source exposure: mixed (community declarations, CrashLogger PDB names and Fallout 4 sibling locations, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxSharedImage: from the included header, labelled there
// SharedImage_d74ec0, ImageListener_d74ec0, Thread_d74ec0, Queue_d74ec0, context, thread, queue, unk00, list: GUESS(low)
#pragma once

#include <cstddef>

#include "GFxSharedImage_d74ab0.h"

class ImageListener_d74ec0
{
public:
    virtual ~ImageListener_d74ec0() {}
};

struct Thread_d74ec0
{
    ~Thread_d74ec0();  // callee at 0xe13a00

    void* unk00[5];  // 00
};

struct Queue_d74ec0
{
    ~Queue_d74ec0();  // callee at 0xe13af0

    void* list;  // 00
};

// guess: a shared image that work on another thread fills.
class SharedImage_d74ec0 : public GFxSharedImage, public ImageListener_d74ec0
{
public:
    SharedImage_d74ec0();
    ~SharedImage_d74ec0() override {}  // compared: 0xd74ec0, as the deleting destructor

    void*         context;  // 20
    Thread_d74ec0 thread;   // 28
    Queue_d74ec0  queue;    // 50
};
// The size is the one that the deleting destructor gives to the global delete.
static_assert(sizeof(SharedImage_d74ec0) == 0x58, "SharedImage_d74ec0 size");
