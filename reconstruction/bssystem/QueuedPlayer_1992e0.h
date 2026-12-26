// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// QueuedPlayer_1992e0, QueuedPlayer_1992e0Form, QueuedPlayer_1992e0Ref: GUESS(low) STANDIN
// Process, ProcessLoaded, ProcessBase_193770, Attach_198c30, PublishAttach, QueuedPlayer_1992e0Ref_tls_0x5f8, QueuedPlayer_1992e0Node_tls_0x5f0, memoryContext, refHandle, a_ref, a_node, node, unk08, unk1C: GUESS(low)
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The form part in front of the reference's counted part.
struct QueuedPlayer_1992e0Form
{
    virtual ~QueuedPlayer_1992e0Form();  // 00

    std::uint8_t unk08[0x18];  // 08
};

// The reference the task loads for.
struct QueuedPlayer_1992e0Ref : QueuedPlayer_1992e0Form, BSHandleRefObject
{
};

// The reference and node being attached on this thread; guess: read by the attach step.
extern __declspec(thread) QueuedPlayer_1992e0Ref* QueuedPlayer_1992e0Ref_tls_0x5f8;
extern __declspec(thread) void* QueuedPlayer_1992e0Node_tls_0x5f0;

// Partial view of the queued player load task.
struct QueuedPlayer_1992e0
{
    virtual ~QueuedPlayer_1992e0();  // 00
    bool Process();
    inline bool ProcessLoaded();
    bool ProcessBase_193770();
    void Attach_198c30();

    // Publishes the reference and node the attach step works on for this thread.
    static void PublishAttach(QueuedPlayer_1992e0Ref* a_ref, void* a_node)
    {
        QueuedPlayer_1992e0Ref_tls_0x5f8 = a_ref;
        QueuedPlayer_1992e0Node_tls_0x5f0 = a_node;
    }

    std::uint8_t unk08[0x10];  // 08
    std::uint32_t memoryContext;                       // 18
    std::uint8_t unk1C[0x2C0 - 0x1C];
    BSPointerHandle<QueuedPlayer_1992e0Ref> refHandle;  // 2C0
    void* node;                                         // 2C8
};
