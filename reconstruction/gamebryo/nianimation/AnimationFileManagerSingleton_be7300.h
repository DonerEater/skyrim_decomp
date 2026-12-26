// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, run-time type information and CrashLogger PDB names; the sibling momusdigital/f4_decomp@ac7151e, through the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AnimationFileManagerSingleton and its parts: from AnimationFileManagerSingleton_be7170.h, labelled there
// QueuedEntry, QueuedEntryQueue, Recordbebc80, Functionbebc80: from the included headers, labelled there
// g_queuedEntryManager32045f0, QueuedEntryManager32045f0, QueuedEntryQueue32045f0, Pushbc8620, Enqueue, a_entry, a_order, count, queue, unk00: GUESS(low)
#pragma once

#include "../../unmapped/support/FreeFunction_bebc80.h"
#include "../../unmapped/support/QueuedEntryHandle_beaf00.h"
#include "AnimationFileManagerSingleton_be7170.h"

// The queues that take the entries nobody holds any more.
class QueuedEntryQueue32045f0
{
public:
    // noexcept: the compared exception data opens no unwind state around this call
    void Pushbc8620(QueuedEntry* a_entry, std::int32_t a_order) noexcept;  // callee at 0xbc8620

    // Queues an entry behind everything already counted.
    void Enqueue(QueuedEntry* a_entry) { Pushbc8620(a_entry, count + 1); }

    std::uint8_t unk00[0x30];  // 00
    std::int32_t count;        // 30
};
struct QueuedEntryManager32045f0
{
    std::uint8_t            unk000[0x1F8];  // 000
    QueuedEntryQueue32045f0 queue;          // 1F8
};
// The merged Object32045f0_bc5100.h and this change's Obj546d20.h have other views of this object.
extern QueuedEntryManager32045f0* g_queuedEntryManager32045f0;  // data at 0x32045f0
