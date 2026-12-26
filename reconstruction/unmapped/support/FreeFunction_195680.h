// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function195680, Manager195680, SingletonBase195680, Table195680, Member195680, Deletable195680, Worker195680, MemoryContext195680: GUESS(low)
// g_memoryContext_195680_tls_0x768, g_instance_195680, Release_195680, Visit_195680, Wait_195680, Flush_195680, ReleaseSemaphore, table10, table40, member70, owned, worker, semaphore, quit, saved: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memoryContext_195680_tls_0x768;

extern "C" __declspec(dllimport) int __stdcall ReleaseSemaphore(void* a_semaphore, long a_count, long* a_previous);

class MemoryContext195680
{
public:
    explicit MemoryContext195680(std::uint32_t a_context) :
        saved(g_memoryContext_195680_tls_0x768)
    {
        g_memoryContext_195680_tls_0x768 = a_context;
    }

    ~MemoryContext195680() { g_memoryContext_195680_tls_0x768 = saved; }

    std::uint32_t saved;  // 00
};

extern void* g_instance_195680;

class SingletonBase195680
{
public:
    ~SingletonBase195680() { g_instance_195680 = nullptr; }
};

struct Table195680;
extern void Visit_195680();
extern void Release_195680(Table195680* a_table, void (*a_visit)(), bool a_flag);

struct Table195680
{
    std::uint8_t unk00[0x30];  // 00

    ~Table195680() { Release_195680(this, Visit_195680, true); }
};

struct Member195680
{
    std::uint8_t unk00[0x38];  // 00

    ~Member195680();
};

class Deletable195680
{
public:
    virtual ~Deletable195680();
};

class Worker195680
{
public:
    virtual ~Worker195680();

    void Wait_195680();

    std::uint8_t unk08[0x50];  // 08
    void*        semaphore;    // 58
    bool         quit;         // 60
};
static_assert(offsetof(Worker195680, quit) == 0x60, "Worker195680::quit offset");

extern void Flush_195680(std::uint32_t a_first, std::uint32_t a_mode);

class Manager195680 : public SingletonBase195680
{
public:
    ~Manager195680();

    std::uint8_t     unk00[0x10];  // 00
    Table195680      table10;      // 10
    Table195680      table40;      // 40
    Member195680     member70;     // 70
    Deletable195680* owned;        // A8
    Worker195680*    worker;       // B0
};
static_assert(offsetof(Manager195680, owned) == 0xA8, "Manager195680::owned offset");

void Function195680(Manager195680* a_self);
