// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the sources of the included shared headers; the image's run-time type information).
// Code origin: adapted from the cited sibling body; layouts, the lock and the calls corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp:1208
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_7_f4.cpp:16 resembles TryLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESPackage::InitializeChosenPackage from the cited sibling (CC0-1.0); TryLock after BSSpinLock::Lock in reconstruction/bscore/BSSpinLockGuard_199fa0.cpp
// 0x49db00 TESPackage::InitializeChosenPackage
// TryLock: GUESS(low); the name of a like method in the merged bsscript/SkyrimVM_9d7450.h
// a_lock, current, target, leader, process: GUESS(low)
#include "TESPackage_49db00.h"

namespace
{
// Takes the lock when it is free or already held by this thread; does not wait.
inline bool TryLock(BSSpinLock& a_lock)
{
    const std::uint32_t currentThread = GetCurrentThreadId();
    _mm_lfence();  // load fence before the owner is read
    if (a_lock.owningThread == currentThread) {
        // one more hold of the owning thread
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));  // volatile: the interlocked intrinsics take a volatile long pointer
        return true;
    }
    // atomic: take the lock only while the count is zero
    const bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;  // volatile: the interlocked intrinsics take a volatile long pointer
    if (acquired) {
        a_lock.owningThread = currentThread;
        _mm_sfence();  // store fence after the owner is written
    }
    return acquired;
}
}

// Makes the actor change over from its current package now that this one was chosen; nothing happens while another thread holds the package lock.
void TESPackage::InitializeChosenPackage(Actor* a_actor)
{
    if (a_actor) {
        if (procedureType == PACKAGE_PROCEDURE_TYPE::kNone) {
            CalculateProcedureType(a_actor->GetLinkedRef(nullptr));
        }
        AIProcess* process = a_actor->currentProcess;
        if (TryLock(process->currentPackage.packageLock)) {
            TESPackage* current = a_actor->GetCurrentPackage();
            if (current && current != this) {
                if (current->packData.packType == static_cast<std::int8_t>(PACKAGE_PROCEDURE_TYPE::kFollow)) {
                    const ObjectRefHandlePtr target(process->GetTarget());
                    if (target) {
                        Actor* leader = target->AsActor();
                        if (leader) {
                            leader->extraList.RemoveFollower(a_actor->GetActorHandle());
                        }
                    }
                }
                process->ChangePackage(a_actor, current);
                process->SetPackageDoneOnce(false);
            }
            process->currentPackage.packageLock.Unlock();
        }
    }
}
