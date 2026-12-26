// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond31260, GStringData_d31260, GHeap_d31260, GString_d31260, ASStringMgr_d31260, ASStringPage_d31260, ASStringNode_d31260, ASString_d31260, ParentObj_d31260, PathObj_d31260, g_heap_d31260, g_sep_d31260, a_obj, a_name, a_parent: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

struct GStringData_d31260
{
    long DecRef()
    {
        return --refCount;
    }

    std::size_t      size;
    std::atomic<long> refCount;
    char             data[1];
};
static_assert(offsetof(GStringData_d31260, refCount) == 0x8, "GStringData_d31260::refCount offset");
static_assert(offsetof(GStringData_d31260, data) == 0xC, "GStringData_d31260::data offset");

class GHeap_d31260
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Free_0C(void* a_ptr);
};

extern GHeap_d31260* g_heap_d31260;
extern const char    g_sep_d31260[];

class GString_d31260
{
public:
    GString_d31260();

    ~GString_d31260()
    {
        GStringData_d31260* const desc = GetData();
        if (desc->DecRef() == 0) {
            g_heap_d31260->Free_0C(desc);
        }
    }

    void AppendString_cfdd30(const char* a_str, std::intptr_t a_len);

    GStringData_d31260* GetData() const
    {
        return reinterpret_cast<GStringData_d31260*>(heapTypeBits & ~static_cast<std::uintptr_t>(3));
    }

    const char* ToCStr() const
    {
        return GetData()->data;
    }

    std::size_t GetSize() const
    {
        return GetData()->size & static_cast<std::size_t>(0x7FFFFFFFFFFFFFFFULL);
    }

    std::uintptr_t heapTypeBits;
};

struct ASStringNode_d31260;

struct ASStringMgr_d31260
{
    ASStringNode_d31260* CreateStringNode_d0a130(const char* a_str, std::size_t a_len);
    std::uint64_t        unk00;
};

struct ASStringPage_d31260
{
    ASStringMgr_d31260* manager;
};

struct ASStringNode_d31260
{
    void Release_d0a7e0();

    ASStringMgr_d31260* GetManager() const
    {
        const auto pageAddr = reinterpret_cast<std::uintptr_t>(this) & ~static_cast<std::uintptr_t>(0x7FF);
        return reinterpret_cast<const ASStringPage_d31260*>(pageAddr)->manager;
    }

    const char*   data;
    std::uint64_t unk08;
    std::uint32_t refCount;
};
static_assert(offsetof(ASStringNode_d31260, refCount) == 0x10, "ASStringNode_d31260::refCount offset");

class ASString_d31260
{
public:
    explicit ASString_d31260(ASStringNode_d31260* a_node)
        : node(a_node)
    {
        ++node->refCount;
    }

    ~ASString_d31260()
    {
        ASStringNode_d31260* const n = node;
        if (--n->refCount == 0) {
            n->Release_d0a7e0();
        }
    }

    ASString_d31260& operator=(const ASString_d31260& a_rhs)
    {
        ASStringNode_d31260* const next = a_rhs.node;
        ++next->refCount;
        ASStringNode_d31260* const prev = node;
        if (--prev->refCount == 0) {
            prev->Release_d0a7e0();
        }
        node = next;
        return *this;
    }

    ASStringNode_d31260* node;
};

struct ParentObj_d31260
{
    void          GetPath_d33400(GString_d31260* a_out);
    std::uint64_t unk00;
};

struct PathObj_d31260
{
    std::uint8_t    unk00[0x10];
    ASString_d31260 name10;
    ASString_d31260 fullPath18;
};
static_assert(offsetof(PathObj_d31260, name10) == 0x10, "PathObj_d31260::name10 offset");
static_assert(offsetof(PathObj_d31260, fullPath18) == 0x18, "PathObj_d31260::fullPath18 offset");

void Functiond31260(PathObj_d31260* a_obj, const ASString_d31260* a_name, ParentObj_d31260* a_parent);  // compared: 0xd31260
