// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Heap_df1590, g_heap_df1590, RefCore_df1590, Handler_df1590, SubObj20_df1590, Node38_df1590, PoolList38_df1590, Node80_df1590, PoolList80_df1590, MemberB8_df1590, Derived_df1590, CleanupDerived_df1590: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heap_df1590 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* ptr);
};

extern Heap_df1590* g_heap_df1590;

class RefCore_df1590 {
public:
    virtual ~RefCore_df1590();

    static inline void operator delete(void* ptr)
    {
        g_heap_df1590->Free(ptr);
    }

    std::uint32_t refCount;
};
static_assert(sizeof(RefCore_df1590) == 0x10, "RefCore_df1590 size");

class Handler_df1590 {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void ResetA(void* arg);
    virtual void ResetB(void* arg);
};

class SubObj20_df1590 {
public:
    inline virtual ~SubObj20_df1590() {}

    std::uint64_t field08;
    std::uint64_t field10;
};
static_assert(sizeof(SubObj20_df1590) == 0x18, "SubObj20_df1590 size");

struct Node38_df1590 {
    std::uint8_t unk00[0x17D0];
    Node38_df1590* next;
};

struct PoolList38_df1590 {
    inline ~PoolList38_df1590()
    {
        Node38_df1590* node = head;
        while (node) {
            Node38_df1590* next = node->next;
            g_heap_df1590->Free(node);
            node = next;
        }
    }

    Node38_df1590* head;
    std::uint8_t unk08[0x40];
};
static_assert(sizeof(PoolList38_df1590) == 0x48, "PoolList38_df1590 size");

struct Node80_df1590 {
    std::uint8_t unk00[0x27B0];
    Node80_df1590* next;
};

struct PoolList80_df1590 {
    inline ~PoolList80_df1590()
    {
        Node80_df1590* node = head;
        while (node) {
            Node80_df1590* next = node->next;
            g_heap_df1590->Free(node);
            node = next;
        }
    }

    Node80_df1590* head;
    std::uint8_t unk08[0x30];
};
static_assert(sizeof(PoolList80_df1590) == 0x38, "PoolList80_df1590 size");

struct MemberB8_df1590 {
    ~MemberB8_df1590();

    void* state;
    std::uint8_t unk08[0x38];
};
static_assert(sizeof(MemberB8_df1590) == 0x40, "MemberB8_df1590 size");

class Derived_df1590;
extern void CleanupDerived_df1590(Derived_df1590* obj);

class Derived_df1590 : public RefCore_df1590 {
public:
    ~Derived_df1590() override;

    Handler_df1590* handler;
    std::uint64_t unk18;
    SubObj20_df1590 sub20;
    PoolList38_df1590 list38;
    PoolList80_df1590 list80;
    MemberB8_df1590 memberB8;
};
static_assert(offsetof(Derived_df1590, sub20) == 0x20, "sub20 offset");
static_assert(offsetof(Derived_df1590, list38) == 0x38, "list38 offset");
static_assert(offsetof(Derived_df1590, list80) == 0x80, "list80 offset");
static_assert(offsetof(Derived_df1590, memberB8) == 0xB8, "memberB8 offset");
static_assert(sizeof(Derived_df1590) == 0xF8, "Derived_df1590 size");
