// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 (similar body: BSTSmartPointer::~BSTSmartPointer, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// BSAnimationGraphChannel, PollChannelUpdateImpl, ResetImpl, BSTSmartPointer, BSAnimationGraphManager, updateLock, dependentManagerLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, Get, ChannelPtr, ManagerPtr, GetManager, taggedManager, Allocator, RemoveDependentManagerHelper, UnregisterChannels, dependentManagers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_unk, DecRef, held, ptr, DependentManager, kSharesChannels, SharesChannels, a_manager, a_channels, FindDependentManager, a_managers, a_removed, unk08, unk70, RemoveItems_bc40b0, a_items, a_first, a_count: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSSpinLockGuard_199fa0.h"
#include "../../bscore/OwningArray5b6ed0.h"

// Carries one value from the game to the animation graphs of an actor.
class BSAnimationGraphChannel
{
public:
    virtual ~BSAnimationGraphChannel();                  // 00
    virtual void PollChannelUpdateImpl(bool a_unk) = 0;  // 01
    virtual void ResetImpl() = 0;                        // 02

    long DecRef()
    {
        // the count is shared between threads
        return _InterlockedDecrement(&refCount);
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

// A counted pointer.
template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* Get() const { return ptr; }
    T* operator->() const { return ptr; }

private:
    T* ptr;  // 00
};

class BSAnimationGraphManager
{
public:
    using ChannelPtr = BSTSmartPointer<BSAnimationGraphChannel>;
    using ManagerPtr = BSTSmartPointer<BSAnimationGraphManager>;

    // A manager that depends on this one. The lowest bit of the address tells that the two share their channels:
    // 0xbc2bb0 masks and tests it. The merged BSAnimationGraphManager_7dd8c0.h and AnimationStreamLoadGame_553230.h have this list as
    // counted pointers under the community name subManagers; their functions never read an entry.
    class DependentManager
    {
    public:
        const BSAnimationGraphManager* GetManager() const { return reinterpret_cast<const BSAnimationGraphManager*>(taggedManager & ~std::uintptr_t(kSharesChannels)); }
        bool                           SharesChannels() const { return (taggedManager & kSharesChannels) != 0; }

    private:
        static constexpr std::uintptr_t kSharesChannels = 1;

        std::uintptr_t taggedManager;  // 00
    };

    virtual ~BSAnimationGraphManager();  // 00

    // Takes a manager off the list of those that depend on this one; false when it is not there. Channels that the two
    // shared are taken away from it and reset.
    template <class Allocator>
    bool RemoveDependentManagerHelper(const ManagerPtr& a_manager, const BSTArray<ChannelPtr, Allocator>& a_channels);  // compared: 0xbc2bb0, 0xbc2df0

    long DecRef();

private:
    static std::uint32_t FindDependentManager(BSTArray<DependentManager, BSTArrayHeapAllocator>& a_managers, const ManagerPtr& a_manager);

    void UnregisterChannels(const BSTArray<ChannelPtr, BSScrapArrayAllocator>& a_channels, BSTArray<ChannelPtr, BSScrapArrayAllocator>& a_removed);  // callee at 0xbc3190
    void UnregisterChannels(const BSTArray<ChannelPtr, BSTArrayHeapAllocator>& a_channels, BSTArray<ChannelPtr, BSScrapArrayAllocator>& a_removed);  // callee at 0xbc3410

    std::uint8_t                                      unk08[0x50];            // 08
    BSTArray<DependentManager, BSTArrayHeapAllocator> dependentManagers;      // 58
    std::uint8_t                                      unk70[0x30];            // 70
    BSSpinLock                                        updateLock;            // A0
    BSSpinLock                                        dependentManagerLock;   // A8
};

// Removes elements and closes the gap.
void RemoveItems_bc40b0(BSTArray<BSAnimationGraphManager::DependentManager, BSTArrayHeapAllocator>& a_items, std::uint32_t a_first, std::uint32_t a_count);  // callee at 0xbc40b0
