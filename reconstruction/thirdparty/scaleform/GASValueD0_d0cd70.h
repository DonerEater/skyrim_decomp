// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GASValueD0, GASRefObjectD0, GASOwnedDataD0, GASHeapD0, DropRefs: GUESS(low)
// m_type, m_obj, m_iface, m_flags, m_refCount, a_size, a_align, a_ptr, a_node, a_data: GUESS(low)
// g_globalHeap, ReleaseStringNodeD0, ReleaseObjD0, DestroyDataD0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GASHeapD0
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align = 0);  // vtable +0x50
    virtual void  Slot58();
    virtual void  Free(void* a_ptr);                                    // vtable +0x60
};

struct GASRefObjectD0
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t m_refCount;   // 10
};

struct GASOwnedDataD0
{
    std::int32_t m_refCount;  // 00
};

struct GASValueD0
{
    std::uint8_t    m_type;    // 00
    std::uint8_t    unk01[7];  // 01
    GASRefObjectD0* m_obj;     // 08
    GASRefObjectD0* m_iface;   // 10
    std::uint8_t    m_flags;   // 18

    void DropRefs();  // compared: 0xd0cd70
};

extern GASHeapD0* g_globalHeap;  // rva: 0x3275ae0

void ReleaseStringNodeD0(GASRefObjectD0* a_node);  // callee at 0xd0a7e0
void ReleaseObjD0(GASRefObjectD0* a_obj);          // callee at 0xcf6c80
void DestroyDataD0(GASOwnedDataD0* a_data);        // callee at 0xd30920
