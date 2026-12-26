// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// InitGlobalPreloadParent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTempEffectSimpleDecal_4b0f70, Node_4b0f70, NodePtr_4b0f70, ContextScope_4b0f70, g_preloadParent_31ecc18, g_allocContext_tls_0x768, MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250, MemMgrFree_15a743c: GUESS(low) STANDIN
// refCount, ptr, operator=, previous, kReadyState, kPreloadContext, a_size, a_ptr, a_count, a_flags, a_other, a_self, a_state, a_alignment, a_aligned, unk0c: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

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
class ContextScope_4b0f70
{
public:
    // The context this scope selects; guess: the one preload objects are filed under.
    static constexpr std::uint32_t kPreloadContext = 0x23;

    ContextScope_4b0f70() : previous(g_allocContext_tls_0x768) { g_allocContext_tls_0x768 = kPreloadContext; }
    ~ContextScope_4b0f70() { g_allocContext_tls_0x768 = previous; }

private:
    std::uint32_t previous;  // 00
};

// A counted scene node.
struct Node_4b0f70
{
    Node_4b0f70(std::int32_t a_count, std::int32_t a_flags);
    virtual ~Node_4b0f70();

    static void* operator new(std::size_t a_size) throw()
    {
        if (MemMgrGuard_369ac98 != kReadyState) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0, false);
    }
    static void operator delete(void* a_ptr, std::size_t a_size) { MemMgrFree_15a743c(a_ptr, a_size); }

    std::uint32_t refCount;     // 08
    std::uint8_t  unk0c[0x2C];  // 0C
};
static_assert(sizeof(Node_4b0f70) == 0x38, "Node_4b0f70 size");

// Holds one counted reference to a node.
struct NodePtr_4b0f70
{
    NodePtr_4b0f70& operator=(Node_4b0f70* a_other)
    {
        Node_4b0f70* const old = ptr;
        if (old != a_other) {
            if (a_other) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_other->refCount));  // volatile: the intrinsic takes a volatile long pointer
            }
            ptr = a_other;
            if (old && _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->refCount)) == 0) {  // volatile: as above
                delete old;
            }
        }
        return *this;
    }
    explicit operator bool() const { return ptr != nullptr; }

    Node_4b0f70* ptr;  // 00
};

extern NodePtr_4b0f70 g_preloadParent_31ecc18;

struct BSTempEffectSimpleDecal_4b0f70
{
    static void InitGlobalPreloadParent();  // compared: 0x4b0f70
};
