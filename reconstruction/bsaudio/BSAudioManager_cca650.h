// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSAudioManager_cca650, Functioncca650, Manager_cca650, Registry_cca650, Entry_cca650, Service_cca650, ContextScope_cca650, Functioncd6830, Keycd62a0, Registrycd3540, Findcd3230, g_manager_3273930, g_service_3273938, g_allocContext_tls_0x768, MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250, MemMgrFree_15a743c: GUESS(low) STANDIN
// Slot00, Create, previous, kReadyState, kAudioContext, key, entry, service, scope, a_key, a_size, a_ptr, a_self, a_state, a_alignment, a_aligned, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The memory manager singleton, its first-use guard, its set-up, allocation and release calls (named by address).
extern std::uint32_t MemMgrGuard_369ac98;
extern std::uint8_t MemMgrInst_369a810[];
void MemMgrEnsure_cde810(void* a_self, std::uint32_t* a_state);
void* MemMgrAlloc_cde250(void* a_self, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
void MemMgrFree_15a743c(void* a_ptr, std::size_t a_size);

// The guard value once the manager is set up.
constexpr std::uint32_t kReadyState = 2;

// The per-thread allocation context.
extern __declspec(thread) std::uint32_t g_allocContext_tls_0x768;

// Switches the thread's allocation context for its lifetime.
class ContextScope_cca650
{
public:
    // The context this scope selects; guess: the audio one.
    static constexpr std::uint32_t kAudioContext = 0x2B;

    ContextScope_cca650() : previous(g_allocContext_tls_0x768) { g_allocContext_tls_0x768 = kAudioContext; }
    ~ContextScope_cca650() { g_allocContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;  // 00
};

struct Manager_cca650
{
    Manager_cca650();

    static void* operator new(std::size_t a_size) throw()
    {
        if (MemMgrGuard_369ac98 != kReadyState) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0, false);
    }
    static void operator delete(void* a_ptr, std::size_t a_size) { MemMgrFree_15a743c(a_ptr, a_size); }

    std::uint8_t unk00[0x190];  // 00
};

struct Service_cca650;

// A registered entry that makes the service.
struct Entry_cca650
{
    virtual void Slot00();
    virtual Service_cca650* Create();  // 01
};

struct Registry_cca650
{
    Entry_cca650* Findcd3230(void* a_key);
};

void Functioncd6830();
void* Keycd62a0();
Registry_cca650* Registrycd3540();

extern Manager_cca650* g_manager_3273930;
extern Service_cca650* g_service_3273938;

struct BSAudioManager_cca650
{
    static void Functioncca650();  // compared: 0xcca650
};
