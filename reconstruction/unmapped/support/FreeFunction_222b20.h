// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function222b20, MemMgr222b20, ListNode222b20, Singleton222b20, g_singleton_222b20, g_memInit_222b20, g_memMgr_222b20, Init, Allocate, Clear, item, next, nextNode, list00, count10, a_create, a_state, a_size, a_align, a_alignReq, a_delete, a_data: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemMgr222b20
{
    void  Init(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_align, bool a_alignReq);
};

extern std::uint32_t g_memInit_222b20;
extern MemMgr222b20  g_memMgr_222b20;

// Singly linked list node cleared when resetting the singleton.
struct ListNode222b20
{
    ListNode222b20() :
        item(nullptr),
        next(nullptr)
    {
    }

    ~ListNode222b20();

    void Clear(void (*a_delete)(ListNode222b20*, void*) = nullptr, void* a_data = nullptr)
    {
        while (next != nullptr) {
            ListNode222b20* nextNode = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = nextNode;
        }
        item = nullptr;
    }

    void*           item;  // 00
    ListNode222b20* next;  // 08
};
static_assert(sizeof(ListNode222b20) == 0x10, "ListNode222b20 size");

// Lazily allocated singleton holding a list and a counter.
struct Singleton222b20
{
    static void* operator new(std::size_t a_size)
    {
        if (g_memInit_222b20 != 2u) {
            g_memMgr_222b20.Init(&g_memInit_222b20);
        }
        return g_memMgr_222b20.Allocate(a_size, 0u, false);
    }

    Singleton222b20() :
        list00(),
        count10(0)
    {
        list00.Clear();
    }

    ListNode222b20 list00;   // 00
    std::uint32_t  count10;  // 10
};
static_assert(sizeof(Singleton222b20) == 0x18, "Singleton222b20 size");

extern Singleton222b20* g_singleton_222b20;

Singleton222b20* Function222b20(bool a_create);  // compared: 0x222b20
