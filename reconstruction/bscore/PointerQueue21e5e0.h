// Source exposure: mixed (community headers; sibling decompilation code; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_8_o2.cpp:198 BSTObjectArena::const_iterator::operator++ (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_8_o2.cpp:213 BSTObjectArena::begin (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_8_o2.cpp:219 BSTObjectArena::end (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:611 (similar body: iterator::operator*, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Adapted bodies: PointerQueue21e5e0::begin, PointerQueue21e5e0::end, PointerQueue21e5e0::iterator::operator++
// a_other, iterator, begin, end: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// item, page: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Counted20c650, Release20c650, a_object, Pointer20c650, object, PointerQueue21e5e0, kObjectsPerPage, a_item, a_page, last, MoveTo, a_target, AddUninitialized: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTObjectArena_6bd7e0.h"

class Counted20c650;
// noexcept: 0x21e5e0 calls it while it owns an object and has no exception data.
void Release20c650(Counted20c650* a_object) noexcept;  // callee at 0x20c650

// One owner of an object that is let go through a function of its own; an empty one is let go too.
class Pointer20c650
{
public:
    Pointer20c650(Pointer20c650&& a_other) : object(a_other.object) { a_other.object = nullptr; }
    ~Pointer20c650() { Release20c650(object); }

private:
    Counted20c650* object;  // 00
};

// A queue that can hand its objects over to another one.
class PointerQueue21e5e0 : public BSTObjectArena<Pointer20c650, BSTObjectArenaHeapAlloc, 16>
{
public:
    static constexpr std::uint32_t kObjectsPerPage = 16;

    // Walks the objects from page to page; the place behind the last one has no page.
    class iterator
    {
    public:
        iterator(Pointer20c650* a_item, Page* a_page) : item(a_item), page(a_page) {}
        iterator(const iterator& a_other) : item(a_other.item), page(a_other.page) {}

        Pointer20c650& operator*() const { return *item; }
        bool           operator!=(const iterator& a_other) const { return item != a_other.item; }

        iterator& operator++()
        {
            Pointer20c650* const last = &page->items[kObjectsPerPage];
            ++item;
            if (item >= last) {
                page = page->next;
                if (page) {
                    item = page->items;
                }
            }
            return *this;
        }

    private:
        Pointer20c650* item;  // 00
        Page*          page;  // 08
    };

    // NOTE: original: tests the first page although a queue with entries always has one.
    iterator begin() { return currFront == currAlloc ? end() : iterator(head ? currFront : nullptr, head); }
    iterator end()
    {
        Pointer20c650* item = currAlloc;
        if (current) {
            Pointer20c650* const last = &current->items[kObjectsPerPage];
            if (item >= last && current->next) {
                item = current->next->items;
            }
        }
        return iterator(item, nullptr);
    }

    void MoveTo(PointerQueue21e5e0& a_target);  // compared: 0x21e5e0

private:
    void* AddUninitialized();  // callee at 0x21fd70
};
