// Source exposure: mixed (community headers, 2013 map names, Fallout 4 PDB names and executable RTTI through the included merged headers; CrashLogger PDB names; the pinned image listing).
// Code origin: the event source and its SendEvent come from the merged leaves/BSTEventSource.h; the append step follows BSTArray::push_back in the merged skyrim_shared/quest/TESQuest_3d0220.h, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTArray::Add from BSTArray::push_back in skyrim_shared/quest/TESQuest_3d0220.h; ConstructItems from ConstructRange in leaves/EventSourceSendInl_01.h; the BSAutoLock constructor from GuardInl in leaves/EventSourceSendInl_01.h
// BSTEventSource, event_source_send, BSAutoLock, pLock, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor, BSSpinLock: from leaves/BSTEventSource.h, skyrim_shared/quest/TESQuest_3d0220.h and bscore/BSSpinLock.h, labelled there
// BSTArray::Add, arElement: SYMBOLS(fo4-pdb); as in leaves/BSTEventSource.h
// arLock: SYMBOLS(fo4-pdb); as in leaves/BSTEventSource.h
// AddUninitialized_ce0a20: SYMBOLS(tesv-2013-map); the address ends the name
// BSSpinLockLock_1b4d80: GUESS(low); BSSpinLock::Lock of the merged bscore/BSSpinLock.h as a free function, with the address at the end
// CellAttachDetachEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Event_1c81a0: GUESS(low) STANDIN; the event type is unknown
// ConstructItems, a_items, a_index, a_from, a_count, i, T, target, index, a_array, a_functor, a_capacity, a_elemSize, a_lock, a_pauses: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "../leaves/BSTEventSource.h"
#include "../skyrim_shared/quest/TESQuest_3d0220.h"

// The event type of the source at 0x21a36d8. TESDataHandler::LoadPlugins sends one.
struct Event_1c81a0;
// The callers of 0x2d49e0 pass the event source at offset 0x8 of the object at 0x21a05a0, an ICellAttachDetachEventSource.
struct CellAttachDetachEvent;

// Callee at 0x1b4d80, BSSpinLock::Lock. It is declared as a free function because the merged BSSpinLock.h declares the
// member without noexcept.
// noexcept: the exception data of 0x1c81a0 and 0x2d49e0 has no entry for a throw while the lock is being taken, and the
// merged body of 0x1b4d80 only spins and sleeps.
void BSSpinLockLock_1b4d80(BSSpinLock* a_lock, std::uint32_t a_pauses) noexcept;

namespace event_source_send
{
    // Callee at 0xce0a20, BSTArrayBase::AddUninitialized: grows the array by one and returns the index of the new slot, or
    // ~0u. It is declared as a free function because the BSTArrayBase of leaves/BSTEventSource.h lacks it.
    std::uint32_t AddUninitialized_ce0a20(BSTArrayBase* a_array, const ::BSTArrayBase::IAllocatorFunctor& a_functor,
                                          std::uint32_t a_capacity, std::uint32_t a_elemSize);

    // Takes the lock.
    template <>
    inline BSAutoLock<BSSpinLock>::BSAutoLock(BSSpinLock& arLock) noexcept : pLock(&arLock)
    {
        BSSpinLockLock_1b4d80(pLock, 0);
    }

    // Copy-constructs a run of elements into a_items from a_index on.
    template <class T>
    inline void ConstructItems(T* a_items, std::uint32_t a_index, const T* a_from, std::uint32_t a_count)
    {
        T* const target = a_items + a_index;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            new (target + i) T(a_from[i]);
        }
    }

    // Appends one element and returns its index. The merged leaves/BSTEventSource.h only declares it.
    template <class T>
    inline unsigned int BSTArray<T>::Add(const T& arElement)
    {
        const std::uint32_t index = AddUninitialized_ce0a20(this, BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), iAllocSize, sizeof(T));
        if (index != ~0u) {
            ConstructItems(static_cast<T*>(QBuffer()), index, &arElement, 1);
        }
        return index;
    }
}
