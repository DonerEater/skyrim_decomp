// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMonitorTlsIndex_1127720, gTimerBegin_1127720, gTimerEnd_1127720, Allocator_1127720, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, gAllocator_1127720, MonitorEvent_1127720, command, timestamp, unk0C, MonitorStream_1127720, unk00, current, unk10, end, MonitorTimer_1127720, PtrArray_1127720, data, size, capacityAndFlags, SetDataUserDealloc, ClearAndDeallocate, MediatorBase_1127720, CollidableMediator_1127720, unk08, unk18, BuildTree, KdTreeJob_1127720, collidables, treeOut, field80, numCollidables, KdTreeBuildJob_1127720, PopNextJob_1127720, ProcessJob: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_tlsIndex);

extern std::uint32_t gMonitorTlsIndex_1127720;
extern const char    gTimerBegin_1127720[];
extern const char    gTimerEnd_1127720[];

class Allocator_1127720
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_1127720 gAllocator_1127720;

struct MonitorEvent_1127720
{
    const char*   command;    // 00
    std::uint32_t timestamp;  // 08
    std::uint32_t unk0C;      // 0C
};

struct MonitorStream_1127720
{
    std::uint64_t         unk00;    // 00
    MonitorEvent_1127720* current;  // 08
    std::uint64_t         unk10;    // 10
    MonitorEvent_1127720* end;      // 18
};

struct MonitorTimer_1127720
{
    // Records a timer start event in the thread-local monitor stream.
    MonitorTimer_1127720()
    {
        auto* const stream = static_cast<MonitorStream_1127720*>(TlsGetValue(gMonitorTlsIndex_1127720));
        MonitorEvent_1127720* cur = stream->current;
        if (cur < stream->end) {
            cur->command = gTimerBegin_1127720;
            // Read hardware timestamp counter for the monitor stream sample.
            cur->timestamp = static_cast<std::uint32_t>(__rdtsc());
            stream->current = cur + 1;
        }
    }

    // Records a timer end event in the thread-local monitor stream.
    ~MonitorTimer_1127720()
    {
        auto* const stream = static_cast<MonitorStream_1127720*>(TlsGetValue(gMonitorTlsIndex_1127720));
        MonitorEvent_1127720* cur = stream->current;
        if (cur < stream->end) {
            cur->command = gTimerEnd_1127720;
            // Read hardware timestamp counter for the monitor stream sample.
            cur->timestamp = static_cast<std::uint32_t>(__rdtsc());
            stream->current = cur + 1;
        }
    }
};

struct PtrArray_1127720
{
    // Initializes an empty non-owning pointer array.
    PtrArray_1127720() : data(nullptr), size(0), capacityAndFlags(static_cast<std::int32_t>(0x80000000U)) {}

    // Releases the buffer if owned by the array.
    ~PtrArray_1127720()
    {
        ClearAndDeallocate(gAllocator_1127720);
    }

    // Binds the array to an external non-owning buffer.
    inline void SetDataUserDealloc(void** a_data, std::int32_t a_size, std::int32_t a_cap)
    {
        data = a_data;
        size = a_size;
        capacityAndFlags = a_cap | static_cast<std::int32_t>(0x80000000U);
    }

    // Clears the array and frees heap storage when owned.
    inline void ClearAndDeallocate(Allocator_1127720& a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & static_cast<std::int32_t>(0x80000000U)) == 0) {
            const std::int32_t cap = capacityAndFlags & 0x3FFFFFFF;
            a_alloc.BufFree(data, cap * 8);
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000U);
    }

    void**       data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

class MediatorBase_1127720
{
public:
    // Base virtual destructor for mediator teardown.
    virtual ~MediatorBase_1127720() {}
};

class CollidableMediator_1127720 : public MediatorBase_1127720
{
public:
    CollidableMediator_1127720(PtrArray_1127720* a_collidables, std::int32_t a_flags);

    // Inline destructor resetting the base vtable.
    ~CollidableMediator_1127720() override {}

    void BuildTree(std::int32_t a_field80, std::int32_t a_count, void* a_treeOut);

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct KdTreeJob_1127720
{
    std::uint8_t unk00[0x70];     // 00
    void**       collidables;     // 70
    void*        treeOut;         // 78
    std::int32_t field80;         // 80
    std::int32_t numCollidables;  // 84
};

std::int32_t PopNextJob_1127720(void* a_queue, KdTreeJob_1127720* a_jobOut, KdTreeJob_1127720* a_jobIn, std::int32_t a_wait);

class KdTreeBuildJob_1127720
{
public:
    static std::int32_t ProcessJob(void* a_queue, KdTreeJob_1127720* a_job);
};
