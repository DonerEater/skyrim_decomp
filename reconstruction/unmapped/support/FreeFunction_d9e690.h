// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond9e690, Heap_d9e690, g_globalHeap_d9e690, StringData_d9e690, GString_d9e690, ASStringNode_d9e690, ASString_d9e690, ASValue_d9e690, StringManager_d9e690, Env_d9e690, Parent_d9e690, DocView_d9e690, TextField_d9e690: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Heap_d9e690
{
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
    virtual void Free(void* a_ptr);  // 0C (0x60)
};

extern Heap_d9e690* g_globalHeap_d9e690;

struct StringData_d9e690
{
    std::uint64_t size;  // 00
    long refCount;       // 08
    char data[4];        // 0C
};
static_assert(offsetof(StringData_d9e690, refCount) == 0x08, "StringData_d9e690::refCount offset");
static_assert(offsetof(StringData_d9e690, data) == 0x0C, "StringData_d9e690::data offset");

struct GString_d9e690
{
    static constexpr std::uintptr_t kHeapTypeMask = ~static_cast<std::uintptr_t>(3);
    static constexpr std::uint64_t kSizeMask = 0x7FFFFFFFFFFFFFFFull;

    inline StringData_d9e690* GetData() const
    {
        return reinterpret_cast<StringData_d9e690*>(rawBits & kHeapTypeMask);
    }

    inline std::size_t GetSize() const
    {
        return static_cast<std::size_t>(GetData()->size & kSizeMask);
    }

    inline const char* ToCStr() const
    {
        return GetData()->data;
    }

    inline ~GString_d9e690()
    {
        StringData_d9e690* data = GetData();
        // Decrement the shared string buffer reference count atomically.
        if (_InterlockedExchangeAdd(&data->refCount, -1) == 1)
        {
            g_globalHeap_d9e690->Free(data);
        }
    }

    std::uintptr_t rawBits;  // 00
};
static_assert(sizeof(GString_d9e690) == 0x08, "GString_d9e690 size");

struct ASStringNode_d9e690
{
    void ReleaseNode();

    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    std::uint32_t size18;    // 18
};
static_assert(offsetof(ASStringNode_d9e690, refCount) == 0x10, "ASStringNode_d9e690::refCount offset");
static_assert(offsetof(ASStringNode_d9e690, size18) == 0x18, "ASStringNode_d9e690::size18 offset");

struct ASString_d9e690
{
    inline explicit ASString_d9e690(ASStringNode_d9e690* a_node)
        : node(a_node)
    {
        ++node->refCount;
    }

    inline ~ASString_d9e690()
    {
        if (--node->refCount == 0)
        {
            node->ReleaseNode();
        }
    }

    ASStringNode_d9e690* node;  // 00
};
static_assert(sizeof(ASString_d9e690) == 0x08, "ASString_d9e690 size");

struct ASValue_d9e690
{
    static constexpr std::uint8_t kString = 5;

    void DropRefs();

    inline void SetString(const ASString_d9e690& a_str)
    {
        if (kind >= kString)
        {
            DropRefs();
        }
        kind = kString;
        strNode = a_str.node;
        ++strNode->refCount;
    }

    std::uint8_t kind;            // 00
    ASStringNode_d9e690* strNode; // 08
};
static_assert(offsetof(ASValue_d9e690, strNode) == 0x08, "ASValue_d9e690::strNode offset");

struct StringManager_d9e690
{
    ASStringNode_d9e690* CreateStringNode(const char* a_chars, std::size_t a_size);

    inline ASString_d9e690 CreateString(const GString_d9e690& a_str)
    {
        return ASString_d9e690(CreateStringNode(a_str.ToCStr(), a_str.GetSize()));
    }
};

struct Env_d9e690
{
    std::uint8_t unk000[0x4F8];      // 000
    StringManager_d9e690* strMgr4F8; // 4F8
};
static_assert(offsetof(Env_d9e690, strMgr4F8) == 0x4F8, "Env_d9e690::strMgr4F8 offset");

struct Parent_d9e690
{
    void SetMember(const ASString_d9e690& a_name, const ASValue_d9e690& a_val, std::uint32_t a_flags, bool a_flag);

    std::uint8_t unk00[0xF0];  // 00
    Env_d9e690* envF0;         // F0
};
static_assert(offsetof(Parent_d9e690, envF0) == 0xF0, "Parent_d9e690::envF0 offset");

struct DocView_d9e690
{
    GString_d9e690 GetText() const;
};

class TextField_d9e690
{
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
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual Parent_d9e690* GetParent();  // 1C (0xE0)

    std::uint8_t unk008[0x110];  // 008
    DocView_d9e690* docView118;  // 118
    std::uint8_t unk120[0x18];   // 120
    ASString_d9e690 varName138;  // 138
    ASValue_d9e690 val140;       // 140
};
static_assert(offsetof(TextField_d9e690, docView118) == 0x118, "TextField_d9e690::docView118 offset");
static_assert(offsetof(TextField_d9e690, varName138) == 0x138, "TextField_d9e690::varName138 offset");
static_assert(offsetof(TextField_d9e690, val140) == 0x140, "TextField_d9e690::val140 offset");

void Functiond9e690(TextField_d9e690* a_self);  // compared: 0xd9e690
