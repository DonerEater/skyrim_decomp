// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layout, order and calls corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141cd6540.cpp:231
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1408ac780.cpp:26 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_4_f4.cpp:43 resembles RHandleType::RHandleType (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d7cfa0.cpp:59 resembles BSNonReentrantSpinLock::Lock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Similar community bodies at powerof3/CommonLibSSE@654e55f: BSNonReentrantSpinLock::Lock (src/RE/B/BSAtomic.cpp:12), BSNonReentrantSpinLock::Unlock (src/RE/B/BSAtomic.cpp:20) (found after drafting; not opened while drafting; nothing was adapted from them; GPL-3.0)
// BSParticleSystemManager: EXE_RTTI
// QueueMPS, QueuedMPS: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// emitters, handle, valueNode, particleCap, index, alwaysLoaded, addQueue: GUESS(low); reworded from the members of the cited sibling type
// BSResource::RHandleType, BSNonReentrantSpinLock, BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// From the included headers, labelled there: NiRefObject, NiPointer (gamebryo/nimain/NiPointer.h); BSTArray (bscore/BSTArray_3c39c0.h); NiAVObject, NiNode, BSValueNode (gamebryo/nimain/NiAVObject_fd90b0.h); BSAutoLock (bscore/BSAutoLock_4cb340.h)
// RHandleType::entry, lock, ModelEntry, ModelHandle, kEmitterRoom, g_addQueueLock332e318, unk140, a_handle, a_alwaysLoaded, a_index, a_particleCap, a_valueNode, a_rhs, a_size, a_milliseconds: GUESS(low)
// Sleep: OBSERVED; Windows import
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>
#include <utility>

#include "bscore/BSAutoLock_4cb340.h"
#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiAVObject_fd90b0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

namespace BSResource
{
    // Owns one use of a resource entry; a move hands it over.
    template <class T>
    class RHandleType
    {
    public:
        // Takes the entry out of a_rhs.
        RHandleType(RHandleType&& a_rhs) : entry(a_rhs.entry) { a_rhs.entry = nullptr; }
        ~RHandleType();

        T* entry;  // 00
    };
}

class ModelEntry;
using ModelHandle = BSResource::RHandleType<ModelEntry>;

// A lock word whose waiters yield their time slice.
class BSNonReentrantSpinLock
{
public:
    // Waits until the lock word can be taken.
    void Lock()
    {
        // atomic test and set of the lock word
        while (_InterlockedCompareExchange(&lock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // order taking the lock before the guarded work
    }

    // Gives the lock word back.
    void Unlock()
    {
        lock = 0;
        _mm_mfence();  // publish the release after clearing the word
    }

    long lock;  // 00
};

class BSParticleSystemManager : public NiNode
{
public:
    // A master particle system that waits to be created.
    struct QueuedMPS
    {
        static constexpr std::uint32_t kEmitterRoom = 16;

        // The engine heap.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        // Takes over the model handle and shares the value node.
        QueuedMPS(ModelHandle& a_handle, BSValueNode* a_valueNode, std::uint32_t a_particleCap, std::uint32_t a_index, bool a_alwaysLoaded) :
            emitters(kEmitterRoom), handle(std::move(a_handle)), valueNode(a_valueNode), particleCap(a_particleCap), index(a_index), alwaysLoaded(a_alwaysLoaded)
        {
        }

        BSTArray<NiAVObject*>  emitters;      // 00
        ModelHandle            handle;        // 18
        NiPointer<BSValueNode> valueNode;     // 20
        std::uint32_t          particleCap;   // 28
        std::uint32_t          index;         // 2C
        bool                   alwaysLoaded;  // 30
    };
    static_assert(sizeof(QueuedMPS) == 0x38, "the allocation size");

    void QueueMPS(ModelHandle& a_handle, bool a_alwaysLoaded, std::uint32_t a_index, std::uint32_t a_particleCap, BSValueNode* a_valueNode);

    BSTArray<QueuedMPS*> addQueue;  // 128
    void*                unk140;    // 140
};
static_assert(sizeof(BSParticleSystemManager) == 0x148, "BSParticleSystemManager size");

// Guards the queues of every manager.
extern BSNonReentrantSpinLock g_addQueueLock332e318;
