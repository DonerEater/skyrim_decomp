// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; FO4 PDB hints and sibling sources through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// QueueNiRefObjectForDeferredRelease, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// Function26d020, Sub_26d020, Child_26d020, NiPtr_26d020, UpdateData_26d020, Node_26d020, NodePtr_26d020, g_node31a5468: GUESS(low) STANDIN
// AutoMemContext: from bscore/AutoMemContext.h (labelled there)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/AutoMemContext.h"

struct Sub_26d020
{
    void Function1533780();  // compared callee: 0x1533780

    std::uint8_t  gap00[0x08];    // 000
    std::uint32_t refCount;       // 008
    std::uint8_t  gap0C[0x154];   // 00C
    std::uint32_t flag160;        // 160
};
static_assert(offsetof(Sub_26d020, refCount) == 0x08, "Sub_26d020::refCount offset");
static_assert(offsetof(Sub_26d020, flag160) == 0x160, "Sub_26d020::flag160 offset");

class Child_26d020
{
public:
    virtual ~Child_26d020();  // 00
    virtual void DeleteThis();  // 01 (+0x08)

    // volatile: atomic reference-count intrinsics take a volatile long pointer
    volatile long refCount;     // 008
    std::uint8_t  gap0C[0x11C]; // 00C
    Sub_26d020*   sub128;       // 128
};
static_assert(offsetof(Child_26d020, refCount) == 0x08, "Child_26d020::refCount offset");
static_assert(offsetof(Child_26d020, sub128) == 0x128, "Child_26d020::sub128 offset");

struct NiPtr_26d020
{
    // Copies an existing reference and increments the object's reference count when non-null.
    NiPtr_26d020(const NiPtr_26d020& a_rhs) : ptr(a_rhs.ptr)
    {
        if (ptr) {
            // Reference counts are shared across threads, requiring an atomic increment.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    // Releases the held reference and destroys the object when the last reference drops.
    ~NiPtr_26d020() noexcept  // noexcept: reference release does not throw
    {
        Child_26d020* const old = ptr;
        if (old) {
            // Reference counts are shared across threads, requiring an atomic decrement.
            const std::uint32_t remaining = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&old->refCount, -1)) - 1u;
            if (remaining == 0u) {
                old->DeleteThis();
            }
        }
    }

    Child_26d020* ptr;  // 00
};
static_assert(sizeof(NiPtr_26d020) == 0x08, "NiPtr_26d020 size");

struct UpdateData_26d020
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(UpdateData_26d020) == 0x08, "UpdateData_26d020 size");

class Node_26d020
{
public:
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void DetachChildAt(std::uint32_t a_index);  // 3A (+0x1D0)

    void UpdateObjectUpwards(UpdateData_26d020& a_data);  // compared callee: 0xee0930

    std::uint8_t  gap08[0x110];  // 008
    NiPtr_26d020* children;      // 118
    std::uint16_t capacity;      // 120
    std::uint16_t childCount;    // 122
};
static_assert(offsetof(Node_26d020, children) == 0x118, "Node_26d020::children offset");
static_assert(offsetof(Node_26d020, childCount) == 0x122, "Node_26d020::childCount offset");

struct NodePtr_26d020
{
    Node_26d020* ptr;  // 00
};
static_assert(sizeof(NodePtr_26d020) == 0x08, "NodePtr_26d020 size");

extern NodePtr_26d020 g_node31a5468;  // 0x31a5468

void QueueNiRefObjectForDeferredRelease(const NiPtr_26d020& a_object);  // compared callee: 0xeec430

// Updates active children of g_node31a5468 or detaches and queues stale ones for deferred release under memory context 0x5F.
void Function26d020();  // compared: 0x26d020
