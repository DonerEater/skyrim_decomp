// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer, Matrix3_7f8670, Node_7f8670, SlotTag_7f8670, VTableBase_7f8670, FormBase_7f8670, RefObj_7f8670, Entry_7f8670, IAllocatorFunctor_7f8670, AllocatorFunctor_7f8670, ArrayBase_7f8670, Array_7f8670, Owner_7f8670, Function7f8670: GUESS(low)
// g_nullHandle_7f8670, ResolveHandle_7f8670, GetHandle_7f8670, m, unk00, mat48, unk08, mat00, handle24, unk28, array, size, data, capacity, unk0C, base, unk00Owner, entries58, GetNode, AddUninitialized, Allocate, Reallocate, Deallocate, Slot0, Slot1, Slot2, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, Slot9, SlotA, SlotB, SlotC, SlotD, a_out, a_ref, a_array, a_functor, a_capacity, a_elemSize, a_count, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_owner: GUESS(low)
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstddef>
#include <cstdint>

struct Matrix3_7f8670
{
    float m[9];
};
static_assert(sizeof(Matrix3_7f8670) == 0x24, "Matrix3_7f8670 size");

struct Node_7f8670
{
    std::uint8_t unk00[0x48];
    Matrix3_7f8670 mat48;
};
static_assert(offsetof(Node_7f8670, mat48) == 0x48, "Node_7f8670::mat48 offset");

template <int N>
struct SlotTag_7f8670
{};

template <int N>
class VTableBase_7f8670 : public VTableBase_7f8670<N - 1>
{
public:
    virtual void Slot0(SlotTag_7f8670<N>*);
    virtual void Slot1(SlotTag_7f8670<N>*);
    virtual void Slot2(SlotTag_7f8670<N>*);
    virtual void Slot3(SlotTag_7f8670<N>*);
    virtual void Slot4(SlotTag_7f8670<N>*);
    virtual void Slot5(SlotTag_7f8670<N>*);
    virtual void Slot6(SlotTag_7f8670<N>*);
    virtual void Slot7(SlotTag_7f8670<N>*);
    virtual void Slot8(SlotTag_7f8670<N>*);
    virtual void Slot9(SlotTag_7f8670<N>*);
    virtual void SlotA(SlotTag_7f8670<N>*);
    virtual void SlotB(SlotTag_7f8670<N>*);
    virtual void SlotC(SlotTag_7f8670<N>*);
    virtual void SlotD(SlotTag_7f8670<N>*);
};

template <>
class VTableBase_7f8670<0>
{
public:
    virtual void Slot0(SlotTag_7f8670<0>*);
    virtual void Slot1(SlotTag_7f8670<0>*);
    virtual void Slot2(SlotTag_7f8670<0>*);
    virtual void Slot3(SlotTag_7f8670<0>*);
    virtual void Slot4(SlotTag_7f8670<0>*);
    virtual void Slot5(SlotTag_7f8670<0>*);
    virtual void Slot6(SlotTag_7f8670<0>*);
    virtual void Slot7(SlotTag_7f8670<0>*);
    virtual void Slot8(SlotTag_7f8670<0>*);
    virtual void Slot9(SlotTag_7f8670<0>*);
    virtual void SlotA(SlotTag_7f8670<0>*);
    virtual void SlotB(SlotTag_7f8670<0>*);
    virtual void SlotC(SlotTag_7f8670<0>*);
    virtual void SlotD(SlotTag_7f8670<0>*);
};

class FormBase_7f8670 : public VTableBase_7f8670<7>
{
public:
    virtual Node_7f8670* GetNode();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(FormBase_7f8670) == 0x20, "FormBase_7f8670 size");

class RefObj_7f8670 : public FormBase_7f8670, public BSHandleRefObject
{
};
static_assert(offsetof(RefObj_7f8670, refCount) == 0x28, "RefObj_7f8670::refCount offset");

extern std::uint32_t g_nullHandle_7f8670;
extern void ResolveHandle_7f8670(std::uint32_t* a_out, const RefObj_7f8670* a_ref);

inline std::uint32_t GetHandle_7f8670(const RefObj_7f8670* a_ref)
{
    std::uint32_t handle;
    if (a_ref != nullptr && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle = g_nullHandle_7f8670;
    } else {
        ResolveHandle_7f8670(&handle, a_ref);
    }
    return handle;
}

struct Entry_7f8670
{
    Matrix3_7f8670 mat00;
    BSPointerHandle<RefObj_7f8670> handle24;
    std::uint32_t unk28;
};
static_assert(sizeof(Entry_7f8670) == 0x2C, "Entry_7f8670 size");
static_assert(offsetof(Entry_7f8670, handle24) == 0x24, "Entry_7f8670::handle24 offset");
static_assert(offsetof(Entry_7f8670, unk28) == 0x28, "Entry_7f8670::unk28 offset");

struct Array_7f8670;

struct IAllocatorFunctor_7f8670
{
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_elemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor_7f8670() {}
};

struct AllocatorFunctor_7f8670 : IAllocatorFunctor_7f8670
{
    inline explicit AllocatorFunctor_7f8670(Array_7f8670* a_array)
        : array(a_array)
    {}

    ~AllocatorFunctor_7f8670() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_elemSize) const override;
    void Deallocate() const override;

    Array_7f8670* array;
};
static_assert(offsetof(AllocatorFunctor_7f8670, array) == 0x08, "AllocatorFunctor_7f8670::array offset");

struct ArrayBase_7f8670
{
    std::uint32_t AddUninitialized(const IAllocatorFunctor_7f8670& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t size;
};

struct Array_7f8670
{
    Entry_7f8670* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    ArrayBase_7f8670 base;
};
static_assert(offsetof(Array_7f8670, capacity) == 0x08, "Array_7f8670::capacity offset");
static_assert(offsetof(Array_7f8670, base) == 0x10, "Array_7f8670::base offset");

struct Owner_7f8670
{
    std::uint8_t unk00Owner[0x58];
    Array_7f8670 entries58;
};
static_assert(offsetof(Owner_7f8670, entries58) == 0x58, "Owner_7f8670::entries58 offset");

// Appends a reference handle entry to a_owner's array and copies its node matrix when resolvable.
void Function7f8670(Owner_7f8670* a_owner, const RefObj_7f8670* a_ref);  // compared: 0x7f8670
