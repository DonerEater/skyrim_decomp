// Source exposure: mixed (the pinned image listing and its reflection data; CrashLogger PDB names; community declarations and, through hkBool.h, momusdigital sibling declarations, both through hkbBehaviorGraph_acc7e0.h).
// Code origin: written from the pinned image listing; the opening of the timer list follows hkTimerBeginList of the merged bshavok/hkpWorld_b5a190.h (project code, MIT); the declaration of hkbBehaviorGraph::generate is taken from bshavok/FreeFunction_c41730.h of pull request 4298 at cd256d2f7d (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerafe680, Functionafe680, SceneRecord_afe680, records: GUESS(low) STANDIN; the owner class is not known; it is based on Owneraff070 because the function passes its own object on to the one of that class
// hkbCharacter_afe680: STANDIN GUESS(low); a view of hkbCharacter with one member. guess: the class, from the member behind the call; declared again because the merged hkbCharacter classes leave the graph out or point to one without the function called here
// hkbCharacter::behaviorGraph: OBSERVED; name and offset from the image's reflection data
// hkbBehaviorGraph, hkbBehaviorGraph::generate: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger gives no parameters; declared again because the merged views do not have this function
// hkTimerBeginListCommand, firstName, hkTimerBeginList: GUESS(low) STANDIN; declared again because the merged bshavok/hkpWorld_b5a190.h brings its own hkMemoryAllocator, which cannot stand beside the one under hkbBehaviorGraph_acc7e0.h
// g_timerList19e4008, g_timerName19e4028, g_timerName19e4038, g_timerEndList: GUESS(low); strings in the image, named by address or, for the last one, as in bshavok/hkpWorld_b5a190.h
// a_list, a_first, a_items, a_count, a_time, a_arg1, a_arg2, a_flag1, a_flag2, stream, command, character, record, it, unk00, unk08: GUESS(low)
// PointerMap_acc7e0: from bshavok/hkbBehaviorGraph_acc7e0.h; hkTimerCommand, hkMonitorStream, hkTimerCommandAdd: from unmapped/support/hkbWorld_ad98a0.h; Owneraff070, Itemaff070: from unmapped/support/Owneraff070_aff070.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkbBehaviorGraph_acc7e0.h"
#include "unmapped/support/Owneraff070_aff070.h"
#include "unmapped/support/hkbWorld_ad98a0.h"

// The name of the timer list, the names of its two steps and its end mark, bound by address.
extern const char g_timerList19e4008[];
extern const char g_timerName19e4028[];
extern const char g_timerName19e4038[];
extern const char g_timerEndList[];

// The command that opens a timer list also names the first timer of the list.
struct hkTimerBeginListCommand : hkTimerCommand
{
    const char* firstName;  // 10
};
static_assert(sizeof(hkTimerBeginListCommand) == 0x18, "hkTimerBeginListCommand size");

// Opens a timer list and starts its first timer, while this thread's stream has room.
inline void hkTimerBeginList(const char* a_list, const char* a_first)
{
    hkMonitorStream& stream = *static_cast<hkMonitorStream*>(TlsGetValue(g_hkMonitorStreamTlsIndex));
    if (stream.current < stream.end) {
        auto* command = static_cast<hkTimerBeginListCommand*>(stream.current);
        command->name = a_list;
        command->firstName = a_first;
        // The time stamp is the low half of the processor's counter.
        command->time = static_cast<std::uint32_t>(__rdtsc());
        stream.current = command + 1;
    }
}

class hkbBehaviorGraph
{
public:
    // callee at 0xacd1d0; presumably produces the pose of the graph; the types of the parameters are guesses
    void generate(void* a_arg1, void* a_arg2, bool a_flag1, float a_time, bool a_flag2);
};

// An animated character; only its graph is read here.
struct hkbCharacter_afe680
{
    std::uint8_t      unk00[0x58];    // 00
    hkbBehaviorGraph* behaviorGraph;  // 58
};
static_assert(offsetof(hkbCharacter_afe680, behaviorGraph) == 0x58, "hkbCharacter::behaviorGraph offset");

// What the table holds for one character: two addresses that are handed to its graph.
struct SceneRecord_afe680
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(SceneRecord_afe680) == 0x10, "SceneRecord_afe680 size");

// The characters of a scene, each with its record.
class Ownerafe680 : public Owneraff070
{
public:
    void Functionafe680(Itemaff070** a_items, std::int32_t a_count, float a_time);  // compared: 0xafe680

    PointerMap_acc7e0<hkbCharacter_afe680, SceneRecord_afe680> records;  // 00
};
static_assert(sizeof(Ownerafe680) == 0x10, "Ownerafe680 size");
