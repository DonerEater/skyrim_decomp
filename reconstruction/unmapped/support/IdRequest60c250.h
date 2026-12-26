// Source exposure: mixed (the pinned image listing; through the included header: sibling game-code names and bodies, 2013 map names, CrashLogger PDB names, community headers, the image's type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: declared in bscore/BSTArray_ce0a20.h
// IdRequest60c250, Start, SendNext60c100, IsWaiting, unk00, entries, unk20, request, ids, sentCount, kNoRequest: GUESS(low)
// IdList60c250, IdList60c250::Deallocate, Free, Entry60c250, unk00, id: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

struct Entry60c250
{
    std::uint64_t unk00;  // 00
    std::uint64_t id;     // 08
};

// A list of ids. The allocator of bscore/BSTArray_ce0a20.h does not declare the function that gives the storage back.
class IdList60c250 : public BSTArray<std::uint64_t, BSTArrayHeapAllocator>
{
public:
    // Gives the storage back.
    void Deallocate();  // callee at 0xce0ed0

    // Empties the list and gives its storage back.
    void Free()
    {
        if (QItems()) {
            Deallocate();
            iSize = 0;
        }
    }
};
static_assert(sizeof(IdList60c250) == 0x18, "IdList60c250 size");

// Asks the online services about a list of entries, a number of ids at a time.
class IdRequest60c250
{
public:
    static constexpr std::uint64_t kNoRequest = ~0ull;

    // Collects the ids of all entries and sends the first request. Does nothing without entries or while a request is waiting.
    void Start();  // compared: 0x60c250

    // Sends the ids that come next.
    void SendNext60c100();  // callee at 0x60c100

    bool IsWaiting() const { return request != kNoRequest; }

    std::uint64_t                                 unk00;      // 00
    BSTArray<Entry60c250*, BSTArrayHeapAllocator> entries;    // 08
    std::uint64_t                                 unk20[3];   // 20
    std::uint64_t                                 request;    // 38
    IdList60c250                                  ids;        // 40
    std::uint32_t                                 sentCount;  // 58
};
static_assert(offsetof(IdRequest60c250, request) == 0x38, "request offset");
static_assert(offsetof(IdRequest60c250, sentCount) == 0x58, "sentCount offset");
