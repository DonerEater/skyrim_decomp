// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// JobThread_ebd020::JobThread_ebd020, ThreadJobListState_ebd020, JobListLocal, SubmitRingBuffer, BSSemaphore, pJobList, Version, SignalIndex, LastJobIndex, NextJobIndex, bSingleThreaded, Priority, StateA, LinkA, pSemaphore, pRingBuffer, NextRingFetch, NextAvailStateIndex, ActiveStateList, ThreadNum, bShutDown, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// kStateCount, kNoLink: GUESS(low); the number of states and the end of a chain
// BSThread: from bscore/BSThread_ce3fa0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSThread_ce3fa0.h"

class BSSemaphore;
struct JobListLocal;
struct SubmitRingBuffer;

// What a thread remembers of one job list that it works on.
struct ThreadJobListState_ebd020
{
    // Starts without a list.
    ThreadJobListState_ebd020()
        : pJobList(nullptr), Version(-1), SignalIndex(0), LastJobIndex(0), NextJobIndex(0), bSingleThreaded(false), Priority(0)
    {
    }

    JobListLocal* pJobList;      // 00
    std::int32_t Version;        // 08
    std::uint32_t SignalIndex;   // 0C
    std::uint32_t LastJobIndex;  // 10
    std::uint32_t NextJobIndex;  // 14
    bool bSingleThreaded;        // 18
    std::uint8_t Priority;       // 19
};
static_assert(sizeof(ThreadJobListState_ebd020) == 0x20, "ThreadJobListState size");

// A thread that runs the jobs of the lists handed to it.
class JobThread_ebd020 : public BSThread
{
public:
    static constexpr std::uint32_t kStateCount = 64;
    static constexpr std::uint32_t kNoLink = 0xFFFFFFFF;

    JobThread_ebd020();  // compared: 0xebd020
    ~JobThread_ebd020() override;

    ThreadJobListState_ebd020 StateA[kStateCount];  // 050
    std::uint32_t LinkA[kStateCount][2];            // 850: the next and the previous state of each chain
    BSSemaphore* pSemaphore;                        // A50
    SubmitRingBuffer* pRingBuffer;                  // A58
    std::uint64_t NextRingFetch;                    // A60
    std::uint32_t NextAvailStateIndex;              // A68
    std::uint32_t ActiveStateList;                  // A6C
    std::uint32_t ThreadNum;                        // A70
    bool bShutDown;                                 // A74
};
static_assert(offsetof(JobThread_ebd020, pSemaphore) == 0xA50, "JobThread::pSemaphore offset");
static_assert(offsetof(JobThread_ebd020, bShutDown) == 0xA74, "JobThread::bShutDown offset");
