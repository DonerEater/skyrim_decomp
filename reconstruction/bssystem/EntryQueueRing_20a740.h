// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community headers).
// Code origin: original reconstruction from the pinned image listing; TakeAll takes the queue lock the way PopFront does in the included header, whose NextQueue and SortByStreamKey are used as they are.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryQueueRing: from bssystem/EntryDB_246390.h, labelled there, like the queue, entry and database types used here
// BSResource: EXE_RTTI
// EntryLoader, LoadEntry, DoNotify, LoadAndCount, LoadOnly, VisitSorted, TakeAll, loader, notify, uiLoaded: GUESS(low) STANDIN
// NotifyLoadDone: STANDIN GUESS(low); presumably BSResource::IEntryDB::NotifyLoadDone of the run-time type information, declared outside IEntryDB because the included header already defines that class
// a_ring, a_visitor, a_arg, a_queue, a_first, a_tail, a_entry, uiQueue, queue, bTaken, pTaken, pFirst, ppTail, pMore, ppMoreTail, pEntry, pFollowing, E, Count, Visitor, Traits: GUESS(low)
// Adapted bodies: none from outside the project; TakeAll follows PopFront of the merged bssystem/EntryDB_246390.h.
#pragma once

#include "EntryDB_246390.h"

namespace BSResource
{
    // Takes every entry of a queue at once: the first one and the link that ends the list. False when the queue is empty.
    template <class E>
    bool TakeAll(EntryQueue<E>& a_queue, E*& a_first, E**& a_tail)
    {
        bool bTaken = false;
        while (_InterlockedCompareExchange(&a_queue.uiLock, 1, 0) != 0) {  // the lock guards the head and the tail
            Sleep(0);
        }
        _mm_mfence();  // queue accesses stay inside the lock
        E* pTaken = a_queue.pHead;
        if (pTaken) {
            a_first = pTaken;
            a_tail = a_queue.ppTail;
            a_queue.pHead = nullptr;
            a_queue.ppTail = &a_queue.pHead;
            bTaken = true;
        }
        a_queue.uiLock = 0;
        _mm_mfence();  // other threads see the release
        return bTaken;
    }

    // Empties the next queue in turn and hands its entries to a visitor, in the order of their files.
    template <class E, std::uint32_t Count, class Visitor>
    void VisitSorted(EntryQueueRing<E, Count>& a_ring, Visitor& a_visitor, void* a_arg)
    {
        std::uint32_t  uiQueue;
        EntryQueue<E>& queue = a_ring.NextQueue(uiQueue);
        E*             pFirst = nullptr;
        E**            ppTail = nullptr;
        if (TakeAll(queue, pFirst, ppTail)) {
            // Entries that arrive meanwhile are linked to the end of the list.
            E*  pMore = nullptr;
            E** ppMoreTail = nullptr;
            while (TakeAll(queue, pMore, ppMoreTail)) {
                *ppTail = pMore;
                ppTail = ppMoreTail;
            }
            queue.SortByStreamKey(pFirst, a_arg);
            E* pEntry = pFirst;
            while (pEntry) {
                E* pFollowing = pEntry->pNext;
                pEntry->pNext = nullptr;
                a_visitor(pEntry);
                pEntry = pFollowing;
            }
        }
    }

    // A database as the loader of its entries. A partial view: only the call the visitors make is declared.
    template <class Traits>
    struct EntryLoader : EntryDBBase<EntryDBTraits<Traits, EntryDB<Traits>>>
    {
        // guess: loads the resource of one entry. Callees: 0x20c050 for the model database, 0x1176eb0 for the Scaleform files.
        void LoadEntry(EntryOf<Traits>* a_entry);
    };

    // Presumably told about each entry that was loaded.
    class NotifyLoadDone
    {
    public:
        virtual ~NotifyLoadDone();     // 00
        virtual void DoNotify() = 0;  // 01
    };

    // Hands each entry to the database.
    template <class Traits>
    struct LoadOnly
    {
        void operator()(EntryOf<Traits>* a_entry) { loader->LoadEntry(a_entry); }

        EntryLoader<Traits>* loader;  // 00
    };

    // Hands each entry to the database, tells the listener if there is one, and counts the entries.
    template <class Traits>
    struct LoadAndCount
    {
        void operator()(EntryOf<Traits>* a_entry)
        {
            loader->LoadEntry(a_entry);
            if (notify) {
                notify->DoNotify();
            }
            ++uiLoaded;
        }

        EntryLoader<Traits>* loader;    // 00
        NotifyLoadDone*      notify;    // 08
        std::uint32_t        uiLoaded;  // 10
    };
}

static_assert(sizeof(BSResource::EntryQueueRing<BSResource::EntryOf<BSModelDB::DBTraits>, 8>) == 0xC8, "EntryQueueRing size");
static_assert(offsetof(BSResource::LoadAndCount<ScaleformFile::DBTraits>, uiLoaded) == 0x10, "uiLoaded offset");
