// Source exposure: mixed (the pinned image listing; bscore/MemoryManager.h, which draws on community headers and FO4 PDB names; unmapped/support/EmptyText1b58020.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj125c7a0, String125c7a0, Item125c7a0, HeapPtr125c7a0, Set, unk00, unk04, unk0C, str08, str18, str28, ptr38, text, length, ptr: GUESS(low) STANDIN
// MemoryManager: from bscore/MemoryManager.h, labelled there
// EmptyText1b58020: from unmapped/support/EmptyText1b58020.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "EmptyText1b58020.h"

struct String125c7a0
{
    // Copies the string from a_other, falling back to the shared empty string when null.
    String125c7a0& operator=(const String125c7a0& a_other)
    {
        Set(a_other.text ? a_other.text : EmptyText1b58020::text, 0);
        return *this;
    }

    void Set(const char* a_text, std::uint32_t a_maxLength);  // callee at 0x10d710

    char*         text;    // 00
    std::uint32_t length;  // 08
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(String125c7a0) == 0x10, "String125c7a0 size");

struct Item125c7a0
{
    // Frees a heap-allocated item through MemoryManager.
    static void operator delete(void* a_memory)
    {
        MemoryManager::Instance().Deallocate(a_memory, false);
    }
};

struct HeapPtr125c7a0
{
    // Transfers ownership of ptr from a_other and deletes any previous item.
    HeapPtr125c7a0& operator=(HeapPtr125c7a0&& a_other)
    {
        if (this != &a_other) {
            Item125c7a0* const next = a_other.ptr;
            a_other.ptr = nullptr;
            Item125c7a0* const old = ptr;
            ptr = next;
            if (old) {
                delete old;
            }
        }
        return *this;
    }

    Item125c7a0* ptr;  // 00
};

struct Obj125c7a0
{
    Obj125c7a0& operator=(Obj125c7a0&& a_other);  // compared: 0x125c7a0

    std::uint32_t  unk00;  // 00
    std::uint32_t  unk04;  // 04
    String125c7a0  str08;  // 08
    String125c7a0  str18;  // 18
    String125c7a0  str28;  // 28
    HeapPtr125c7a0 ptr38;  // 38
};
