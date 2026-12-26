// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Key_5f77a0, RefObj_5f77a0, Payload_5f77a0, Node_5f77a0, LockGuard_5f77a0, List_5f77a0, GlobalMgr_5f77a0, g_mgr_5f77a0, CheckKey_5f77a0, NotifyKey_5f77a0, NotifyMgr_5f77a0, DeleteNode_5f77a0, EnterCriticalSection, LeaveCriticalSection, Function5f77a0, vtbl, refCount, ptr00, ref08, key, payload, next, lock, head, field08, critSec, count, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void EnterCriticalSection(void* section);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* section);

struct Key_5f77a0;
struct GlobalMgr_5f77a0;

extern GlobalMgr_5f77a0* g_mgr_5f77a0;

struct RefObj_5f77a0
{
    void* vtbl;
    // volatile: target uses locked atomic increment on the reference count.
    volatile long refCount;
};

static_assert(offsetof(RefObj_5f77a0, refCount) == 0x08, "layout");

struct Payload_5f77a0
{
    void* ptr00;
    RefObj_5f77a0* ref08;

    Payload_5f77a0(const Payload_5f77a0& other)
        : ptr00(nullptr),
          ref08(nullptr)
    {
        if (other.ref08 != nullptr) {
            // Atomic intrusive reference-count increment.
            _InterlockedIncrement(&other.ref08->refCount);
        }
        ptr00 = other.ptr00;
        ref08 = other.ref08;
    }
    ~Payload_5f77a0();
};

static_assert(sizeof(Payload_5f77a0) == 0x10, "layout");

struct Node_5f77a0
{
    std::uint8_t unk00[0x30];
    Key_5f77a0* key;
    Payload_5f77a0 payload;
    Node_5f77a0* next;
};

static_assert(offsetof(Node_5f77a0, key) == 0x30, "layout");
static_assert(offsetof(Node_5f77a0, payload) == 0x38, "layout");
static_assert(offsetof(Node_5f77a0, next) == 0x48, "layout");

struct LockGuard_5f77a0
{
    void* lock;

    explicit LockGuard_5f77a0(void* section)
        : lock(section)
    {
        EnterCriticalSection(lock);
    }

    ~LockGuard_5f77a0()
    {
        if (lock != nullptr) {
            LeaveCriticalSection(lock);
        }
    }
};

struct List_5f77a0
{
    Node_5f77a0* head;
    std::uint64_t field08;
    std::uint8_t critSec[0x28];
    std::uint32_t count;
};

static_assert(offsetof(List_5f77a0, field08) == 0x08, "layout");
static_assert(offsetof(List_5f77a0, critSec) == 0x10, "layout");
static_assert(offsetof(List_5f77a0, count) == 0x38, "layout");

bool CheckKey_5f77a0(Key_5f77a0* key);
void NotifyKey_5f77a0(Key_5f77a0* key, Payload_5f77a0 payload, std::uint64_t* slot);
void NotifyMgr_5f77a0(GlobalMgr_5f77a0* mgr, Key_5f77a0* key);
void DeleteNode_5f77a0(Node_5f77a0* node, std::uint32_t flags);

bool Function5f77a0(List_5f77a0* list, Key_5f77a0* key);  // compared: 0x5f77a0
