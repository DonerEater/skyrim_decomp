// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// PathingTaskData: EXE_RTTI; the bases are those of the type information
// SolutionEntry11f4410, SolutionArray11f4410, CountedArray11f4410: STANDIN GUESS(low); the array and its elements lie as in the solved unit unmapped/support/FreeFunction_11f7ba0.h, which releases them; that an element refers to a BSPathingSolution is a guess from the size it frees
// physicsQueued, physicsDone: GUESS(low); as in the solved unit PathingTaskData_11f4940.h
// Clear, a_free, Function11f4410, a_request, a_counted, request, unk04, array, unk28, unk40, lock, unk50, unk68, unk80, SolutionEntry11f4410::unk00, solution: GUESS(low); that the member at 30 is a BSPathingRequest is not proven, and the one at 38 is a guess from its destructor (0x47c800)
#pragma once

#include "BSPathingLocation.h"
#include "bscore/BSSpinLock.h"
#include "bsinput/BSWin32TaskletData.h"

// One element of the array below: a word that its release leaves alone, then a counted pointer.
struct SolutionEntry11f4410
{
    void*                              unk00;     // 00
    BSTSmartPointer<BSPathingSolution> solution;  // 08
};
static_assert(sizeof(SolutionEntry11f4410) == 0x10, "SolutionEntry11f4410 size");

// A small array with room for one element inline.
class SolutionArray11f4410 : public BSTSmallArray<SolutionEntry11f4410, 1>
{
public:
    // Releases the elements and the storage.
    ~SolutionArray11f4410() { Clear(true); }

    // Releases the elements; the storage only when asked to.
    void Clear(bool a_free);  // callee at 0x11f7ba0
};
static_assert(sizeof(SolutionArray11f4410) == 0x20, "SolutionArray11f4410 size");

// A shared object that owns such an array.
class CountedArray11f4410 : public BSIntrusiveRefCounted
{
public:
    std::uint32_t        unk04;  // 04
    SolutionArray11f4410 array;  // 08
    std::uint64_t        unk28;  // 28
};
static_assert(sizeof(CountedArray11f4410) == 0x30, "CountedArray11f4410 size");

// The work of one pathing task.
class PathingTaskData :
    public BSWin32TaskletData,    // 00
    public BSIntrusiveRefCounted  // 28
{
public:
    ~PathingTaskData() override;  // 00

    void Function11f4410(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<CountedArray11f4410>& a_counted);

    BSTSmartPointer<BSPathingRequest>    request;        // 30
    BSTSmartPointer<BSPathingSolution>   solution;       // 38
    void*                                unk40;          // 40
    BSSpinLock                           lock;           // 48
    BSTArray<void*>                      unk50;          // 50; the element type is not known
    BSTArray<void*>                      unk68;          // 68; the element type is not known
    BSTSmartPointer<CountedArray11f4410> unk80;          // 80
    bool                                 physicsQueued;  // 88
    bool                                 physicsDone;    // 89
};
static_assert(offsetof(PathingTaskData, request) == 0x30, "PathingTaskData::request offset");
static_assert(offsetof(PathingTaskData, unk80) == 0x80, "PathingTaskData::unk80 offset");
static_assert(sizeof(PathingTaskData) == 0x90, "PathingTaskData size");
