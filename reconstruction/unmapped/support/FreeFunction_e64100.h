// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemoryHeap_e64100, Listener_e64100, ListenerHandle_e64100, NodeBlock_e64100: GUESS(low)
// Array20_e64100, Array38_e64100, Sub50_e64100, InlineBuf_e64100, Owner_e64100, g_heap_e64100: GUESS(low)
// DestroyArray20_e64100, DestroyArray38_e64100: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryHeap_e64100
{
    virtual ~MemoryHeap_e64100();  // 00
    virtual void VFunc01();        // 08
    virtual void VFunc02();        // 10
    virtual void VFunc03();        // 18
    virtual void VFunc04();        // 20
    virtual void VFunc05();        // 28
    virtual void VFunc06();        // 30
    virtual void VFunc07();        // 38
    virtual void VFunc08();        // 40
    virtual void VFunc09();        // 48
    virtual void VFunc0A();        // 50
    virtual void VFunc0B();        // 58
    virtual void Free(void* a_ptr);// 60
};

extern MemoryHeap_e64100* g_heap_e64100;

struct Listener_e64100
{
    virtual void VFunc00();  // 00
    virtual void VFunc01();  // 08
    virtual void VFunc02();  // 10
    virtual void VFunc03();  // 18
    virtual void VFunc04();  // 20
    virtual void VFunc05();  // 28
    virtual void VFunc06();  // 30
    virtual void VFunc07();  // 38
    virtual void VFunc08();  // 40
    virtual void VFunc09();  // 48
    virtual void VFunc0A();  // 50
    virtual void VFunc0B();  // 58
    virtual void VFunc0C();  // 60
    virtual void VFunc0D();  // 68
    virtual void VFunc0E();  // 70
    virtual void VFunc0F();  // 78
    virtual void VFunc10();  // 80
    virtual void VFunc11();  // 88
    virtual void VFunc12();  // 90
    virtual void VFunc13();  // 98
    virtual void VFunc14();  // A0
    virtual void VFunc15();  // A8
    virtual void VFunc16();  // B0
    virtual void VFunc17();  // B8
    virtual void VFunc18();  // C0
    virtual void VFunc19();  // C8
    virtual void VFunc1A();  // D0
    virtual void VFunc1B();  // D8
    virtual void VFunc1C();  // E0
    virtual void Unregister(void* a_slot, std::uint32_t a_flag);  // E8
};

struct NodeBlock_e64100
{
    static void operator delete(void* a_ptr)
    {
        g_heap_e64100->Free(a_ptr);
    }

    ~NodeBlock_e64100()
    {
        g_heap_e64100->Free(data00);
    }

    void* data00;  // 00
};

void DestroyArray20_e64100(void* a_data, std::size_t a_count);
void DestroyArray38_e64100(void* a_data, std::size_t a_count);

struct Array20_e64100
{
    ~Array20_e64100()
    {
        DestroyArray20_e64100(data, size);
        g_heap_e64100->Free(data);
    }

    void* data;          // 00
    std::size_t size;    // 08
    std::size_t capacity;// 10
};
static_assert(sizeof(Array20_e64100) == 0x18, "Array20_e64100 size");

struct Array38_e64100
{
    ~Array38_e64100()
    {
        DestroyArray38_e64100(data, size);
        g_heap_e64100->Free(data);
    }

    void* data;          // 00
    std::size_t size;    // 08
    std::size_t capacity;// 10
};
static_assert(sizeof(Array38_e64100) == 0x18, "Array38_e64100 size");

struct Sub50_e64100
{
    ~Sub50_e64100();

    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Sub50_e64100) == 0x20, "Sub50_e64100 size");

struct ListenerHandle_e64100
{
    inline void Reset()
    {
        if (listener != nullptr)
        {
            listener->Unregister(this, 1);
        }
        listener = nullptr;
        data = nullptr;
    }

    Listener_e64100* listener;  // 00
    void* data;                 // 08
};
static_assert(sizeof(ListenerHandle_e64100) == 0x10, "ListenerHandle_e64100 size");

struct InlineBuf_e64100
{
    ~InlineBuf_e64100()
    {
        if (tag19 > 0xE)
        {
            g_heap_e64100->Free(extra20);
        }
        delete node30;
        delete node38;
        g_heap_e64100->Free(buf00);
    }

    void* buf00;                // 00
    std::uint8_t unk08[0x11];   // 08
    std::uint8_t tag19;         // 19
    std::uint8_t unk1A[6];      // 1A
    void* extra20;              // 20
    std::uint64_t unk28;        // 28
    NodeBlock_e64100* node30;   // 30
    NodeBlock_e64100* node38;   // 38
};
static_assert(sizeof(InlineBuf_e64100) == 0x40, "InlineBuf_e64100 size");

struct Owner_e64100
{
    virtual ~Owner_e64100();  // compared: 0xe64100

    std::uint64_t unk08[3];           // 08
    Array20_e64100 array20;           // 20
    Array38_e64100 array38;           // 38
    Sub50_e64100 sub50;               // 50
    ListenerHandle_e64100 listener70; // 70
    InlineBuf_e64100 inline80;        // 80
};
static_assert(offsetof(Owner_e64100, array20) == 0x20, "Owner_e64100::array20 offset");
static_assert(offsetof(Owner_e64100, array38) == 0x38, "Owner_e64100::array38 offset");
static_assert(offsetof(Owner_e64100, sub50) == 0x50, "Owner_e64100::sub50 offset");
static_assert(offsetof(Owner_e64100, listener70) == 0x70, "Owner_e64100::listener70 offset");
static_assert(offsetof(Owner_e64100, inline80) == 0x80, "Owner_e64100::inline80 offset");
