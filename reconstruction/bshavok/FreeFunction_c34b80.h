// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMonitorStreamTlsSlot_c34b80, gMemoryRouterTlsSlot_c34b80, gTimerStart_c34b80, gTimerEnd_c34b80, TimerEvent_c34b80, MonitorStream_c34b80, RecordTimerEvent_c34b80, LifoAllocator_c34b80, ShapeHolder_c34b80, BodyWrapper_c34b80, Body_c34b80, Input_c34b80, AllocTemp_c34b80, ProcessTree_c34b80, ProcessMidphase_c34b80, SlowBlockFree, Unk_00, Unk_01, Unk_02, Unk_03, GetShape, name, time, start00, current08, bufferEnd18, slabSize10, cur18, firstNonLifoEnd28, shape00, wrapper08, count00, data08, result20, unk00, unk04, unk08, unk0C, unk10, unk18, unk20: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_index);

extern std::uint32_t gMonitorStreamTlsSlot_c34b80;
extern std::uint32_t gMemoryRouterTlsSlot_c34b80;
extern const char    gTimerStart_c34b80[];
extern const char    gTimerEnd_c34b80[];

struct TimerEvent_c34b80
{
    const char*   name;  // 00
    std::uint32_t time;  // 08
    std::uint32_t unk0C; // 0C
};

struct MonitorStream_c34b80
{
    TimerEvent_c34b80* start00;      // 00
    TimerEvent_c34b80* current08;    // 08
    std::uint64_t      unk10;        // 10
    TimerEvent_c34b80* bufferEnd18;  // 18
};

// Appends a timestamped marker to the thread-local monitor stream if space remains.
inline void RecordTimerEvent_c34b80(const char* a_name)
{
    MonitorStream_c34b80* const stream = static_cast<MonitorStream_c34b80*>(TlsGetValue(gMonitorStreamTlsSlot_c34b80));
    TimerEvent_c34b80* const ev = stream->current08;
    if (ev < stream->bufferEnd18) {
        ev->name = a_name;
        // Reads hardware timestamp counter for monitor stream entry.
        ev->time = static_cast<std::uint32_t>(__rdtsc());
        stream->current08 = ev + 1;
    }
}

struct LifoAllocator_c34b80
{
    void SlowBlockFree(void* a_ptr, std::int32_t a_numBytes);

    std::uint64_t unk00;              // 00
    std::uint64_t unk08;              // 08
    std::int32_t  slabSize10;         // 10
    std::uint32_t unk14;              // 14
    void*         cur18;              // 18
    std::uint64_t unk20;              // 20
    void*         firstNonLifoEnd28;  // 28
};

class ShapeHolder_c34b80
{
public:
    virtual void  Unk_00();    // 00
    virtual void  Unk_01();    // 08
    virtual void  Unk_02();    // 10
    virtual void  Unk_03();    // 18
    virtual void* GetShape();  // 20
};

struct BodyWrapper_c34b80
{
    ShapeHolder_c34b80* shape00;  // 00
};

struct Body_c34b80
{
    std::uint64_t       unk00;      // 00
    BodyWrapper_c34b80* wrapper08;  // 08
};

struct Input_c34b80
{
    std::int32_t  count00;   // 00
    std::uint32_t unk04;     // 04
    std::uint64_t data08;    // 08
    std::uint64_t unk10;     // 10
    std::uint64_t unk18;     // 18
    std::uint64_t result20;  // 20
};

void* AllocTemp_c34b80(void* a_tree, std::int32_t a_count);
void  ProcessTree_c34b80(void* a_data, Body_c34b80* a_body, void* a_shape, void* a_buf, void* a_out);
void* ProcessMidphase_c34b80(Body_c34b80* a_body, Input_c34b80* a_input, void* a_tree, void* a_out);
