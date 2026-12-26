// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations and the Fallout 4 symbol file, through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// UISaveLoadManager_98f550, UISaveLoadManager_98f550::QueueRequest, request: STANDIN GUESS(low); the owner is not identified and the body never reads it
// SaveRequest_98f550, SaveRequest_98f550::operator new, SaveRequest_98f550::IncRef, SaveRequest_98f550::DecRef, SaveRequest_98f550::refCount, SaveRequest_98f550::unk0C, SaveRequest_98f550::unk10, a_size, a_flags, a_arg2: STANDIN GUESS(low); the queued job, with its count behind the virtual table pointer
// RequestPointer_98f550, RequestPointer_98f550::ptr, a_request, held, SaveLoadManager_98f550, SaveLoadManager_98f550::QueueRequest_6259e0, g_saveLoadManager_3223e60, kRequestFlags_98f550: STANDIN GUESS(low)
// MemoryManager, MemoryManager::Instance, MemoryManager::Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"

class SaveRequest_98f550
{
public:
    // Requests are allocated from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    SaveRequest_98f550(std::uint32_t a_flags, std::uint32_t a_arg2);  // callee: 0x632b30
    virtual ~SaveRequest_98f550();                                     // 00

    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    std::uint32_t DecRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t unk10;     // 10
};
static_assert(sizeof(SaveRequest_98f550) == 0x18, "SaveRequest_98f550 size");

// Holds one reference to a request; the last holder deletes it.
class RequestPointer_98f550
{
public:
    explicit RequestPointer_98f550(SaveRequest_98f550* a_request) : ptr(a_request)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    ~RequestPointer_98f550()
    {
        SaveRequest_98f550* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    SaveRequest_98f550* ptr;  // 00
};

class SaveLoadManager_98f550
{
public:
    void QueueRequest_6259e0(RequestPointer_98f550& a_request);  // callee: 0x6259e0
};

extern SaveLoadManager_98f550* g_saveLoadManager_3223e60;

constexpr std::uint32_t kRequestFlags_98f550 = 0x50000008;

struct UISaveLoadManager_98f550
{
    void QueueRequest();  // compared: 0x98f550
};
