// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RecordNode59b070, Append, a_first, a_record, a_size, added, last, next, node, record: GUESS(low)
// Content125ac80, MemoryManager: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "Content125ac80.h"

// A place in a list of records.
struct RecordNode59b070
{
    // A node starts without a next one.
    explicit RecordNode59b070(const Content125ac80& a_record) : record(a_record), next(nullptr) {}

    // The nodes come from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Adds a copy of a record at the end of a list.
    static void Append(const Content125ac80& a_record, RecordNode59b070*& a_first);  // compared: 0x59b070

    Content125ac80    record;  // 00
    RecordNode59b070* next;    // 28
};
static_assert(sizeof(RecordNode59b070) == 0x30, "RecordNode59b070 size");
