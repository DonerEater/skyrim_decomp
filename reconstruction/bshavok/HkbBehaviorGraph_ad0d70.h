// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkbBehaviorGraph_ad0d70, copyVariablesToMembersRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// TlsGetValue, gMonitorStreamTlsSlot_ad0d70, gTimerStart_ad0d70, gTimerEnd_ad0d70, TimerEvent_ad0d70, MonitorStream_ad0d70, RecordTimerEvent_ad0d70, Context_ad0d70, Generator_ad0d70, ActiveNode_ad0d70, ActiveNodeList_ad0d70, ActivateAndSync, name, time, start00, current08, unk10, bufferEnd18, field08, generator58, context60, data00, size08, activeNodes98, fieldD8, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk68, unk70, unk78, unk80, unk88, unk90, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t gMonitorStreamTlsSlot_ad0d70;
extern const char    gTimerStart_ad0d70[];
extern const char    gTimerEnd_ad0d70[];

struct TimerEvent_ad0d70
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
    std::uint32_t unk0C; // 0C
};

struct MonitorStream_ad0d70
{
    TimerEvent_ad0d70* start00;      // 00
    TimerEvent_ad0d70* current08;    // 08
    std::uint64_t      unk10;        // 10
    TimerEvent_ad0d70* bufferEnd18;  // 18
};

// Appends a timestamped marker to the thread-local monitor stream if space remains.
inline void RecordTimerEvent_ad0d70(const char* a_name)
{
    MonitorStream_ad0d70* const stream = static_cast<MonitorStream_ad0d70*>(TlsGetValue(gMonitorStreamTlsSlot_ad0d70));
    TimerEvent_ad0d70* const ev = stream->current08;
    if (ev < stream->bufferEnd18) {
        ev->name = a_name;
        // Reads hardware timestamp counter for monitor stream entry.
        ev->time = static_cast<std::uint32_t>(__rdtsc());
        stream->current08 = ev + 1;
    }
}

struct Context_ad0d70
{
    std::uint64_t unk00;    // 00
    void*         field08;  // 08
};

struct Generator_ad0d70
{
    void ActivateAndSync(Context_ad0d70* a_context, bool a_flag);
};

struct ActiveNode_ad0d70
{
    std::uint64_t     unk00;        // 00
    std::uint64_t     unk08;        // 08
    std::uint64_t     unk10;        // 10
    std::uint64_t     unk18;        // 18
    std::uint64_t     unk20;        // 20
    std::uint64_t     unk28;        // 28
    std::uint64_t     unk30;        // 30
    std::uint64_t     unk38;        // 38
    std::uint64_t     unk40;        // 40
    std::uint64_t     unk48;        // 48
    std::uint64_t     unk50;        // 50
    Generator_ad0d70* generator58;  // 58
    void*             context60;    // 60
    std::uint64_t     unk68;        // 68
    std::uint64_t     unk70;        // 70
    std::uint64_t     unk78;        // 78
    std::uint64_t     unk80;        // 80
    std::uint64_t     unk88;        // 88
};

struct ActiveNodeList_ad0d70
{
    ActiveNode_ad0d70* data00;  // 00
    std::int32_t       size08;  // 08
};

struct HkbBehaviorGraph_ad0d70
{
    // Synchronizes variable bindings across all active nodes in the graph.
    void copyVariablesToMembersRoot(Context_ad0d70* a_context, bool a_flag);

    std::uint64_t          unk00;          // 00
    std::uint64_t          unk08;          // 08
    std::uint64_t          unk10;          // 10
    std::uint64_t          unk18;          // 18
    std::uint64_t          unk20;          // 20
    std::uint64_t          unk28;          // 28
    std::uint64_t          unk30;          // 30
    std::uint64_t          unk38;          // 38
    std::uint64_t          unk40;          // 40
    std::uint64_t          unk48;          // 48
    std::uint64_t          unk50;          // 50
    std::uint64_t          unk58;          // 58
    std::uint64_t          unk60;          // 60
    std::uint64_t          unk68;          // 68
    std::uint64_t          unk70;          // 70
    std::uint64_t          unk78;          // 78
    std::uint64_t          unk80;          // 80
    std::uint64_t          unk88;          // 88
    std::uint64_t          unk90;          // 90
    ActiveNodeList_ad0d70* activeNodes98;  // 98
    std::uint64_t          unkA0;          // A0
    std::uint64_t          unkA8;          // A8
    std::uint64_t          unkB0;          // B0
    std::uint64_t          unkB8;          // B8
    std::uint64_t          unkC0;          // C0
    std::uint64_t          unkC8;          // C8
    std::uint64_t          unkD0;          // D0
    void*                  fieldD8;        // D8
};
