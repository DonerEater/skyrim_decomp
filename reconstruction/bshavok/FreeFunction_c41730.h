// Source exposure: mixed (CrashLogger PDB names; community declarations through the included hkpWorld_b5a190.h; the pinned image listing).
// Code origin: written from the pinned image listing; the job stand-ins and the timed call follow Function110b450 (reconstruction/bshavok/FreeFunction_c41680.cpp and .h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionc41730: GUESS(low); a placeholder name
// JobQueuec41680, Jobc41680, Jobc41730, GraphRecordc41730: STANDIN GUESS(low); the first is only named, of the others only what the code reads is declared
// hkbBehaviorGraph, hkbBehaviorGraph::generate: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger gives no parameters
// record, unk00, unk10, behaviorGraph, unk48, unk50, unk58, unk70, unk74, unk7A: GUESS(low); unknown members are named by offset
// a_job, a_arg1, a_arg2, a_flag1, a_time, a_flag2: GUESS(low)
// g_timerList1a127e8, g_timerName19e4028: GUESS(low); strings in the image, named by address
// hkTimerBeginList, hkTimerEndList: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_b5a190.h"

extern const char g_timerList1a127e8[];
extern const char g_timerName19e4028[];

class JobQueuec41680;

// Declared again: the merged declarations do not have this function.
// gamebryo/nianimation/BShkbAnimationGraph_bcc750.h has another partial view, with a data member and without this function.
class hkbBehaviorGraph
{
public:
    // callee at 0xacd1d0; presumably produces the pose of the graph; the types of the parameters are guesses
    void generate(void* a_arg1, void* a_arg2, bool a_flag1, float a_time, bool a_flag2);
};

// What every job has in common; nothing of it is read here.
struct Jobc41680
{
};

// Presumably the graph of one character with what it needs to run.
struct GraphRecordc41730
{
    std::uint8_t      unk00[0x40];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 40
    void*             unk48;          // 48
    void*             unk50;          // 50
    std::uint8_t      unk58[0x18];    // 58
    float             unk70;          // 70
    std::uint8_t      unk74[0x6];     // 74
    bool              unk7A;          // 7A
};
static_assert(offsetof(GraphRecordc41730, behaviorGraph) == 0x40, "GraphRecordc41730::behaviorGraph offset");
static_assert(offsetof(GraphRecordc41730, unk48) == 0x48, "GraphRecordc41730::unk48 offset");
static_assert(offsetof(GraphRecordc41730, unk50) == 0x50, "GraphRecordc41730::unk50 offset");
static_assert(offsetof(GraphRecordc41730, unk70) == 0x70, "GraphRecordc41730::unk70 offset");
static_assert(offsetof(GraphRecordc41730, unk7A) == 0x7A, "GraphRecordc41730::unk7A offset");

struct Jobc41730 : public Jobc41680
{
    std::uint8_t       unk00[0x10];  // 00
    GraphRecordc41730* unk10;        // 10
};
static_assert(offsetof(Jobc41730, unk10) == 0x10, "Jobc41730::unk10 offset");

void Functionc41730(JobQueuec41680*, Jobc41680* a_job);
