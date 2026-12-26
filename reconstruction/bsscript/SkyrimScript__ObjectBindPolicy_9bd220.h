// Source exposure: mixed (CrashLogger PDB names, the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kSentinel9bd220, g_memoryManager9bd220, g_memoryManagerState9bd220, MemoryManager9bd220, RecordTail9bd220, BindRecord9bd220, BindInterface9bd220, SkyrimScript__ObjectBindPolicy: GUESS(low) STANDIN
// SkyrimScript__ObjectBindPolicy::Func10_1409068C0: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct RecordTail9bd220;
struct BindRecord9bd220;

extern const std::uint8_t kSentinel9bd220[];
extern std::uint32_t g_memoryManagerState9bd220;

struct MemoryManager9bd220
{
    void EnsureInit(std::uint32_t* a_state);
    void* GetThreadScrapHeap(std::uint32_t a_unused);

    // Initialize the manager once and return the current thread's scrap heap.
    inline void* AcquireScrapHeap(std::uint32_t* a_state)
    {
        if (*a_state != 2)
        {
            EnsureInit(a_state);
        }
        return GetThreadScrapHeap(0);
    }
};

extern MemoryManager9bd220 g_memoryManager9bd220;

struct RecordTail9bd220
{
    // Initialize the empty scrap variable table with the thread scrap heap.
    inline RecordTail9bd220()
        : capacity(0)
        , freeCount(0)
        , lastFree(0)
        , sentinel(kSentinel9bd220)
        , heap(g_memoryManager9bd220.AcquireScrapHeap(&g_memoryManagerState9bd220))
        , entries(nullptr)
    {
    }

    ~RecordTail9bd220();

    std::uint32_t unk00;          // 00
    std::uint32_t capacity;       // 04
    std::uint32_t freeCount;      // 08
    std::uint32_t lastFree;       // 0C
    const void* sentinel;         // 10
    void* heap;                   // 18
    void* entries;                // 20
};

struct BindRecord9bd220
{
    std::uint64_t unk00;    // 00
    RecordTail9bd220 tail;  // 08
};

struct BindInterface9bd220
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A(void* a_extra, BindRecord9bd220* a_record, std::uint32_t a_state);
};

class SkyrimScript__ObjectBindPolicy
{
public:
    virtual ~SkyrimScript__ObjectBindPolicy();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Func10_1409068C0(void* a_object, void* a_extra, const void* a_pair);  // compared: 0x9bd220
    virtual void Slot0B();
    virtual void Slot0C(void* a_object, const void* a_pair, BindRecord9bd220* a_record, std::uint32_t* a_state);

    std::uint64_t unk08;         // 08
    BindInterface9bd220* unk10;  // 10
};
