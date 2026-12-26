// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, run-time type information and CrashLogger PDB names; the sibling momusdigital/f4_decomp@ac7151e, through the origin check).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xbe7300 AnimationFileManagerSingleton::~AnimationFileManagerSingleton
// CI hash: 0xbe7300 ??1AnimationFileManagerSingleton@@UEAA@XZ
// Adapted bodies: AnimationHandle::~AnimationHandle, from QueuedEntryHandle::~QueuedEntryHandle (unmapped/support/QueuedEntryHandle_beaf00.h).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "AnimationFileManagerSingleton_be7300.h"

// Nothing to clean up in the interface.
inline IAnimationClipLoaderSingleton::~IAnimationClipLoaderSingleton() {}

// Forgets the object that goes away.
template <>
inline BSTSingletonSDM<AnimationFileManagerSingleton, BSTSingletonSDMOpStaticBuffer>::~BSTSingletonSDM()
{
    liveInstance = nullptr;
}

// Gives up one holder; the last one queues the entry.
inline AnimationFileManagerSingleton::AnimationHandle::~AnimationHandle()
{
    QueuedEntry* const held = static_cast<QueuedEntry*>(entry);
    if (!held) {
        return;
    }
    QueuedEntryManager32045f0* const manager = g_queuedEntryManager32045f0;
    long current = held->state;
    bool done;
    do {
        const long expected = current;
        if (expected == 0x30000001) {
            // the holder count moves with a locked compare-exchange shared across threads
            current = _InterlockedCompareExchange(&held->state, 0x40000000, expected);
            if (current == expected) {
                manager->queue.Enqueue(held);
                return;
            }
            done = false;
        } else {
            // the holder count moves with a locked compare-exchange shared across threads
            current = _InterlockedCompareExchange(&held->state, expected - 1, expected);
            done = current == expected;
        }
    } while (!done);
}

// Gives the owned object back.
inline AnimationFileManagerSingleton::OwnedObject_be7170::~OwnedObject_be7170()
{
    Functionbebc80(static_cast<Recordbebc80*>(object));
}

// Gives the storage back; the elements need no destructor.
template <>
inline BSTArray_be7170<AnimationFileManagerSingleton::QueuedAnimation>::~BSTArray_be7170()
{
    if (data) {
        Free();
        size = 0;
    }
}

// The array inside cleans up after itself.
template <>
inline ArrayHolder_be7170<AnimationFileManagerSingleton::QueuedAnimation>::~ArrayHolder_be7170()
{
}

// Everything is done by the destructors of the members and of the bases: they free the arrays, let go of the held entries and
// of the owned object, and forget the instance.
AnimationFileManagerSingleton::~AnimationFileManagerSingleton()
{
}
