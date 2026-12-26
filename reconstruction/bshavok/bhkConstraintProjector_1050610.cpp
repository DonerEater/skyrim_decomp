// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through bhkConstraintProjector_1050610.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock helper is adapted from the community spin lock cited below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1050610 bhkConstraintProjector::constraintViolatedCallback
// CI hash: 0x1050610 ?constraintViolatedCallback@bhkConstraintProjector@@UEAAXPEAVhkpConstraintInstance@@@Z
// Sleep, a_milliseconds, TryAcquire, a_lock, Acquire, _InterlockedIncrement, kNumShortSleeps, sleeps, attempts, acquired, OptionalLockGuard, IsConstraintKindOf, a_type, a_object, type, FindConstraint, a_constraints, a_start, a_end, i, PushBack, guard, wrapper: GUESS(low)
// Adapted bodies: BSSpinLock::Lock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined, as Acquire; changed: the owner path returns early, and the nested loop is two loops in sequence. BSSpinLock::Unlock comes from the shared header
#include "bhkConstraintProjector_1050610.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

namespace
{
// Tries once to take a free lock.
inline bool TryAcquire(BSSpinLock& a_lock)
{
    // volatile: the interlocked intrinsic takes a volatile pointer
    return _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_lock.lockCount), 1, 0) == 0;
}

// The body of BSSpinLock::Lock, which the image has inline here.
inline void Acquire(BSSpinLock& a_lock, std::uint32_t a_pauses)
{
    const std::uint32_t threadID = GetCurrentThreadId();
    _mm_lfence();  // reads the owner after the thread id
    if (a_lock.owningThread == threadID) {
        // volatile: the interlocked intrinsic takes a volatile pointer
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_lock.lockCount));
        return;
    }

    const std::uint32_t kNumShortSleeps = 10000;
    std::uint32_t       sleeps = 0;
    std::uint32_t       attempts = 0;
    bool                acquired = TryAcquire(a_lock);
    if (!acquired) {
        do {
            ++attempts;
            _mm_pause();  // a hint for the processor in a spin loop
            acquired = TryAcquire(a_lock);
        } while (!acquired && attempts < a_pauses);
        while (!acquired) {
            if (sleeps < kNumShortSleeps) {
                ++sleeps;
                Sleep(0);
            } else {
                Sleep(1);
            }
            acquired = TryAcquire(a_lock);
        }
        _mm_lfence();  // later reads see what the last owner wrote
    }
    a_lock.owningThread = threadID;
    _mm_sfence();  // shows the new owner to the other threads
}

// Holds a lock for its scope, if there is one.
class OptionalLockGuard
{
public:
    explicit OptionalLockGuard(BSSpinLock* a_lock) : lock(a_lock)
    {
        if (lock) {
            Acquire(*lock, 0);
        }
    }

    ~OptionalLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};

// Whether an object is of a class or of one derived from it.
inline bool IsConstraintKindOf(const NiRTTI* a_type, const bhkConstraint* a_object)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// The position of a constraint in the list, or -1.
inline std::int32_t FindConstraint(const hkArray<hkpConstraintInstance*>& a_constraints, const hkpConstraintInstance* a_constraint, std::int32_t a_start = 0, std::int32_t a_end = -1)
{
    if (a_end < 0) {
        a_end = a_constraints._size;
    }
    for (std::int32_t i = a_start; i < a_end; ++i) {
        if (a_constraints._data[i] == a_constraint) {
            return i;
        }
    }
    return -1;
}

// Appends a constraint, with more room if the list is full.
inline void PushBack(hkArray<hkpConstraintInstance*>& a_constraints, hkpConstraintInstance* a_constraint)
{
    if (a_constraints._size == (a_constraints._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_constraints, sizeof(hkpConstraintInstance*));
    }
    a_constraints._data[a_constraints._size] = a_constraint;
    ++a_constraints._size;
}
}

// Remembers a violated constraint of the watched kind, once.
void bhkConstraintProjector::constraintViolatedCallback(hkpConstraintInstance* a_constraint)
{
    OptionalLockGuard guard(lock);
    if (a_constraint) {
        const bhkConstraint* wrapper = a_constraint->userData;
        if (wrapper && IsConstraintKindOf(&g_rtti3338988, wrapper) && FindConstraint(constraints, a_constraint) == -1) {
            PushBack(constraints, a_constraint);
            a_constraint->AddReference();
        }
    }
}
