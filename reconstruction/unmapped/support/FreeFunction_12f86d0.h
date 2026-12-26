// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Holder0_12f86d0, Holder1_12f86d0, Holder2_12f86d0, Holder3_12f86d0, Member4_12f86d0, Status_12f86d0, TreeBase_12f86d0, Tree_12f86d0, Lock_12f86d0, Object_12f86d0, Function12f86d0: GUESS(low)
// data, release, unk10, unk80, unkF0, unk160, field00, unk08, field0, field4, head, size, ptr, field1A70, field1A78, holder0, holder1, holder2, holder3, member4, status, tree, lock, BuyHeadNode, g_alloc_12f86d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

extern void* (*g_alloc_12f86d0)(std::size_t);

struct Holder0_12f86d0
{
    inline Holder0_12f86d0() : data(nullptr), release(nullptr) {}
    ~Holder0_12f86d0();

    void* data;
    void (*release)(void*);
};

struct Holder1_12f86d0
{
    inline Holder1_12f86d0() : data(nullptr), release(nullptr) {}
    ~Holder1_12f86d0();

    void* data;
    void (*release)(void*);
};

struct Holder2_12f86d0
{
    inline Holder2_12f86d0() : data(nullptr), release(nullptr) {}
    ~Holder2_12f86d0();

    void* data;
    void (*release)(void*);
};

struct Holder3_12f86d0
{
    inline Holder3_12f86d0() : data(nullptr), release(nullptr) {}
    ~Holder3_12f86d0();

    void* data;
    void (*release)(void*);
};

struct Member4_12f86d0
{
    Member4_12f86d0();
    ~Member4_12f86d0();

    std::uint64_t field00;
    std::uint8_t unk08[0x1888];
};
static_assert(sizeof(Member4_12f86d0) == 0x1890, "Member4_12f86d0 size");

struct Status_12f86d0
{
    inline Status_12f86d0()
    {
        std::memset(this, 0, 5);
    }

    std::uint32_t field0;
    std::uint8_t field4;
};

struct TreeBase_12f86d0
{
    inline TreeBase_12f86d0() : head(nullptr), size(0)
    {
        head = BuyHeadNode();
    }
    ~TreeBase_12f86d0();

    void* BuyHeadNode();

    void* head;
    std::size_t size;
};

struct Tree_12f86d0 : TreeBase_12f86d0
{
    inline Tree_12f86d0() : TreeBase_12f86d0() {}
    ~Tree_12f86d0();
};

struct Lock_12f86d0
{
    Lock_12f86d0();

    void* ptr;
};

struct Object_12f86d0
{
    Holder0_12f86d0 holder0;
    std::uint8_t unk10[0x60];
    Holder1_12f86d0 holder1;
    std::uint8_t unk80[0x60];
    Holder2_12f86d0 holder2;
    std::uint8_t unkF0[0x60];
    Holder3_12f86d0 holder3;
    std::uint8_t unk160[0x60];
    Member4_12f86d0 member4;
    Status_12f86d0 status;
    Tree_12f86d0 tree;
    Lock_12f86d0 lock;
    void* field1A70 = nullptr;
    void* field1A78 = nullptr;
};
static_assert(offsetof(Object_12f86d0, holder1) == 0x70, "holder1 offset");
static_assert(offsetof(Object_12f86d0, holder2) == 0xE0, "holder2 offset");
static_assert(offsetof(Object_12f86d0, holder3) == 0x150, "holder3 offset");
static_assert(offsetof(Object_12f86d0, member4) == 0x1C0, "member4 offset");
static_assert(offsetof(Object_12f86d0, status) == 0x1A50, "status offset");
static_assert(offsetof(Object_12f86d0, tree) == 0x1A58, "tree offset");
static_assert(offsetof(Object_12f86d0, lock) == 0x1A68, "lock offset");
static_assert(sizeof(Object_12f86d0) == 0x1A80, "Object_12f86d0 size");

// Allocates and value-initializes an Object_12f86d0 instance via the global allocator hook.
Object_12f86d0* Function12f86d0();  // compared: 0x12f86d0
