// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione5f9c0, DescE5f9c0, HeapE5f9c0, ElemE5f9c0, ArrayE5f9c0, ReserveE5f9c0, ConstructElemE5f9c0, DestructArrayE5f9c0, ConstructArrayE5f9c0, g_heap_e5f9c0, refCount08, FreeDesc, raw00, data00, size08, cap10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DescE5f9c0
{
    std::uint8_t unk00[0x08];
    long refCount08;
};
static_assert(offsetof(DescE5f9c0, refCount08) == 0x08, "DescE5f9c0::refCount08 offset");

struct HeapE5f9c0
{
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    // Frees a_desc at vtable offset 0x60 when its reference count drops to zero.
    virtual void FreeDesc(DescE5f9c0* a_desc);
};

// Global heap instance used to release unreferenced string descriptors.
extern HeapE5f9c0* g_heap_e5f9c0;

struct ElemE5f9c0
{
    std::uintptr_t raw00;
};
static_assert(offsetof(ElemE5f9c0, raw00) == 0x00, "ElemE5f9c0::raw00 offset");
static_assert(sizeof(ElemE5f9c0) == 0x08, "ElemE5f9c0 size");

struct ArrayE5f9c0
{
    ElemE5f9c0* data00;
    std::size_t size08;
    std::size_t cap10;
};
static_assert(offsetof(ArrayE5f9c0, data00) == 0x00, "ArrayE5f9c0::data00 offset");
static_assert(offsetof(ArrayE5f9c0, size08) == 0x08, "ArrayE5f9c0::size08 offset");
static_assert(offsetof(ArrayE5f9c0, cap10) == 0x10, "ArrayE5f9c0::cap10 offset");

// Rebalances storage capacity of a_arr to a_newCap using a_heapOwner as context.
extern void ReserveE5f9c0(ArrayE5f9c0* a_arr, ArrayE5f9c0* a_heapOwner, std::size_t a_newCap);

// Default-constructs one string element at a_elem.
extern void ConstructElemE5f9c0(ElemE5f9c0* a_elem);

// Resizes a_arr to a_newSize, releasing shrunk elements, adjusting capacity, and constructing grown elements.
void Functione5f9c0(ArrayE5f9c0* a_arr, std::size_t a_newSize);
