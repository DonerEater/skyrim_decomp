// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapFree_e34120, g_heap_e34120_3275ae0, BufferSlot_e34120, HandlerBase_e34120, HandlerObj_e34120, WorkState_e34120, ParserObj_e34120, RunParse_e36980, Functione34120: GUESS(low); allocates temporary stack parser state, runs parsing with a callback handler, and frees temporary buffers
#pragma once

#include <cstdint>

struct HeapFree_e34120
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Free(void* ptr);  // slot 12 (0x60)
};

extern HeapFree_e34120* g_heap_e34120_3275ae0;  // data at 0x3275ae0

struct BufferSlot_e34120
{
    // Initializes an empty buffer slot.
    BufferSlot_e34120()
        : data(nullptr)
        , size(0)
        , capacity(0)
    {
    }

    // Frees any backing heap buffer.
    ~BufferSlot_e34120()
    {
        g_heap_e34120_3275ae0->Free(data);
    }

    void* data;
    std::uint64_t size;
    std::uint64_t capacity;
};

struct HandlerBase_e34120
{
    // Virtual destructor releasing the owned item buffer.
    virtual ~HandlerBase_e34120()
    {
    }

    void* owner;
    BufferSlot_e34120 items;
};

struct HandlerObj_e34120 : public HandlerBase_e34120
{
    // Constructs the derived handler bound to ownerPtr.
    explicit HandlerObj_e34120(void* ownerPtr)
    {
        owner = ownerPtr;
    }

    // Virtual destructor chaining into HandlerBase_e34120.
    ~HandlerObj_e34120() override
    {
    }
};

struct WorkState_e34120
{
    // Initializes all scratch fields to zero with policy counters set to 11.
    WorkState_e34120()
        : policy00(11u)
        , field08(nullptr)
        , field10(nullptr)
        , policy18(11u)
        , field20(nullptr)
        , field28(nullptr)
        , flag48(0u)
    {
    }

    std::uint32_t policy00;
    std::uint32_t unknown04;
    void* field08;
    void* field10;
    std::uint32_t policy18;
    std::uint32_t unknown1C;
    void* field20;
    void* field28;
    BufferSlot_e34120 workBuf;
    std::uint16_t flag48;
    std::uint16_t unknown4A[3];
    std::uint8_t unknown50[0x10];
};

bool RunParse_e36980(WorkState_e34120* state, const void* argA, const void* argB, HandlerObj_e34120* handler, BufferSlot_e34120* items);  // external: 0xe36980

class ParserObj_e34120
{
public:
    // Executes RunParse_e36980 with stack-allocated work state and handler.
    bool Functione34120(const void* argA, const void* argB);  // compared: 0xe34120
};
