// Source exposure: mixed (CrashLogger PDB names, 2013 map names and further sources through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the queue has the behaviour of 0x107a3a0 (leaves/ObjectArenaDtor_01).
// SPDX-License-Identifier: CC0-1.0
// QueueDeleter14ae780, Queue14ae780, a_queue, Page, entries, next, kEntryBytes, kPageBytes, RemoveFirst, Pop, Clear, FreeSpares, first, link, last, spare, writePosition, readPosition, count, page, end: GUESS(low) STANDIN
// BSTObjectArenaScrapAlloc: from BSTBTreePolicy_61ae10.h, which labels it
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/BSTBTreePolicy_61ae10.h"

// A queue of 0x1010-byte entries in linked pages.
class Queue14ae780 : public BSTObjectArenaScrapAlloc
{
public:
    struct Page
    {
        static constexpr std::size_t kEntryBytes = 0x1010;
        static constexpr std::size_t kPageBytes = kEntryBytes * 1;

        std::uint8_t entries[kPageBytes];  // 000
        Page*        next;
    };

    ~Queue14ae780()
    {
        Clear();
        FreeSpares();
    }

private:
    // Gives one page back; the last page takes the positions with it.
    void RemoveFirst()
    {
        Page* const page = first;
        Page* const next = page->next;
        if (page == last) {
            writePosition = nullptr;
            readPosition = nullptr;
            link = &first;
            last = nullptr;
        } else {
            readPosition = reinterpret_cast<std::uint8_t*>(next);
        }
        Deallocate(page);
        first = next;
    }

    // Drops the oldest entry, and its page when that is used up.
    void Pop()
    {
        readPosition += Page::kEntryBytes;
        Page* const  page = first;
        Page** const end = &page->next;
        if (readPosition >= reinterpret_cast<std::uint8_t*>(end)) {
            Page* const next = *end;
            if (page == last) {
                writePosition = nullptr;
                readPosition = nullptr;
                link = &first;
                last = nullptr;
            } else {
                readPosition = reinterpret_cast<std::uint8_t*>(next);
            }
            Deallocate(page);
            first = next;
        }
        --count;
    }

    void Clear()
    {
        while (count != 0) {
            Pop();
        }
        while (first != nullptr) {
            RemoveFirst();
        }
        link = &first;
        last = nullptr;
        writePosition = nullptr;
        readPosition = nullptr;
    }

    void FreeSpares()
    {
        while (spare != nullptr) {
            Page* const page = spare;
            Page* const next = page->next;
            Deallocate(page);
            spare = next;
        }
    }

    Page*         first;          // 08
    Page**        link;           // 10
    Page*         last;           // 18
    Page*         spare;          // 20
    std::uint8_t* writePosition;  // 28
    std::uint8_t* readPosition;   // 30
    std::uint32_t count;          // 38
};
static_assert(sizeof(Queue14ae780) == 0x40, "Queue14ae780 size");

// Destroys the queue that an owning pointer lets go of.
struct QueueDeleter14ae780
{
    // noexcept: the unwind table of the function ends an exception from any of its calls in a terminate state.
    void operator()(Queue14ae780* a_queue) const noexcept;  // compared: 0x14ae780
};
