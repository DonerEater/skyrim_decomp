// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Out_12f6510, DeleterPair_12f6510, Handle_12f6510, Provider_12f6510, Req_12f6510, Manager_12f6510, Singleton_12f6510: GUESS(low) STANDIN
// Function12f6510, MakeHandle_12f6510, Deleter_12ede90, GetSingleton_12fc5f0, g_alloc_12f6510: GUESS(low)
// Out_12f6510::unk00, Out_12f6510::unk08, DeleterPair_12f6510::ptr, DeleterPair_12f6510::deleter, Handle_12f6510::ptr, Handle_12f6510::deleter: GUESS(low)
// Provider_12f6510::Slot00, Provider_12f6510::Slot01, Provider_12f6510::Slot02, Provider_12f6510::GetPair, Req_12f6510::unk00: GUESS(low)
// Manager_12f6510::Submit_13485b0, Singleton_12f6510::unk00, Singleton_12f6510::manager1A70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Out_12f6510
{
    Out_12f6510(const Out_12f6510&);

    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(Out_12f6510) == 0x10, "Out_12f6510 size");

struct DeleterPair_12f6510
{
    ~DeleterPair_12f6510()
    {
        if (deleter != nullptr) {
            deleter(ptr);
        }
    }

    void* ptr;              // 00
    void (*deleter)(void*); // 08
};
static_assert(sizeof(DeleterPair_12f6510) == 0x10, "DeleterPair_12f6510 size");

struct Handle_12f6510
{
    Handle_12f6510(void* a_ptr, void (*a_deleter)(void*))
        : ptr(a_ptr)
        , deleter(a_deleter)
    {}

    ~Handle_12f6510()
    {
        if (deleter != nullptr) {
            deleter(ptr);
        }
        ptr = nullptr;
    }

    void* ptr;              // 00
    void (*deleter)(void*); // 08
};
static_assert(sizeof(Handle_12f6510) == 0x10, "Handle_12f6510 size");

class Provider_12f6510
{
public:
    virtual void                Slot00();   // 00
    virtual void                Slot01();   // 08
    virtual void                Slot02();   // 10
    virtual DeleterPair_12f6510 GetPair();  // 18
};

struct Manager_12f6510
{
    Out_12f6510 Submit_13485b0(const Handle_12f6510& handle);  // external callee: 0x13485b0
};

struct Singleton_12f6510
{
    std::uint8_t     unk00[0x1A70];  // 0000
    Manager_12f6510* manager1A70;    // 1A70
};
static_assert(offsetof(Singleton_12f6510, manager1A70) == 0x1A70, "Singleton_12f6510::manager1A70 offset");

struct Req_12f6510
{
    Req_12f6510(void* a2, void* a3, void* a4, DeleterPair_12f6510&& pair);  // external callee: 0x1381470

    std::uint8_t unk00[0x23040];  // 00000
};
static_assert(sizeof(Req_12f6510) == 0x23040, "Req_12f6510 size");

extern void* (*g_alloc_12f6510)(std::size_t);

inline Handle_12f6510 MakeHandle_12f6510(void* a2, void* a3, void* a4, DeleterPair_12f6510&& pair, void (*deleter)(void*))
{
    void* const mem = g_alloc_12f6510(sizeof(Req_12f6510));
    return Handle_12f6510(new (mem) Req_12f6510(a2, a3, a4, static_cast<DeleterPair_12f6510&&>(pair)), deleter);
}

void               Deleter_12ede90(void* ptr);            // external callee: 0x12ede90
Singleton_12f6510* GetSingleton_12fc5f0();                // external callee: 0x12fc5f0

Out_12f6510 Function12f6510(void* a2, void* a3, void* a4, Provider_12f6510* provider);              // compared: 0x12f6510
