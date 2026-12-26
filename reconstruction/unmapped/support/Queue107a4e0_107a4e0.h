// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the queue has the behaviour of 0x107a3a0 (leaves/ObjectArenaDtor_01).
// SPDX-License-Identifier: CC0-1.0
// Queue107a4e0, PageAllocator107a4e0, FreePage, heap, Page, entries, next, kEntryBytes, kPageBytes, RemoveFirst, Pop, Clear, FreeSpares, first, link, last, spare, writePosition, readPosition, count, page, end: GUESS(low) STANDIN
// ScrapHeap, Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap
{
public:
    void Deallocate(void* a_block);  // callee at 0xcdfc60, declared only
};

// Takes the pages of one queue from a scrap heap.
class PageAllocator107a4e0
{
public:
    ~PageAllocator107a4e0();  // callee at 0xce3f60, declared only

    void FreePage(void* a_page) { heap->Deallocate(a_page); }

    ScrapHeap* heap;  // 00
};
static_assert(sizeof(PageAllocator107a4e0) == 0x8, "PageAllocator107a4e0 size");

// A queue of 0x48-byte entries in linked pages.
class Queue107a4e0 : public PageAllocator107a4e0
{
public:
    struct Page
    {
        static constexpr std::size_t kEntryBytes = 0x48;
        static constexpr std::size_t kPageBytes = kEntryBytes * 0x20;

        std::uint8_t entries[kPageBytes];  // 000
        Page*        next;
    };

    ~Queue107a4e0();  // compared: 0x107a4e0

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
        FreePage(page);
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
            FreePage(page);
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
            FreePage(page);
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
static_assert(sizeof(Queue107a4e0) == 0x40, "Queue107a4e0 size");
