// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BaseForm_2e3690, RefCountBase_2e3690, RefObj_2e3690, RefPtr_2e3690, SourceRef_2e3690, GetRefObj_2e3690, Function2e3690: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct BaseForm_2e3690
{
    std::uint8_t unk00[0x1A];
    std::uint8_t formType1A;
};
static_assert(offsetof(BaseForm_2e3690, formType1A) == 0x1A, "BaseForm_2e3690::formType1A offset");

struct RefCountBase_2e3690
{
    virtual void VFunc0();
    virtual void DeleteThis();

    long refCount;

    /// Increment the intrusive reference count.
    void IncRef()
    {
        // Increment the intrusive handle reference count atomically.
        _InterlockedIncrement(const_cast<volatile long*>(&refCount));
    }

    /// Decrement the intrusive reference count and destroy when the low 10-bit count hits zero.
    void DecRef()
    {
        // Decrement the intrusive handle reference count atomically.
        if ((_InterlockedDecrement(const_cast<volatile long*>(&refCount)) & 0x3FF) == 0)
        {
            DeleteThis();
        }
    }
};
static_assert(offsetof(RefCountBase_2e3690, refCount) == 0x08, "RefCountBase_2e3690::refCount offset");

struct RefObj_2e3690
{
    std::uint8_t unk00[0x20];
    RefCountBase_2e3690 refBase20;
    std::uint8_t unk30[0x10];
    BaseForm_2e3690* baseForm40;
};
static_assert(offsetof(RefObj_2e3690, refBase20) == 0x20, "RefObj_2e3690::refBase20 offset");
static_assert(offsetof(RefObj_2e3690, baseForm40) == 0x40, "RefObj_2e3690::baseForm40 offset");

class RefPtr_2e3690
{
public:
    explicit RefPtr_2e3690(RefObj_2e3690* ptr) : ptr_(ptr)
    {
        if (ptr_)
        {
            ptr_->refBase20.IncRef();
        }
    }

    ~RefPtr_2e3690()
    {
        if (ptr_)
        {
            ptr_->refBase20.DecRef();
        }
    }

private:
    RefObj_2e3690* ptr_;
};

struct SourceRef_2e3690;

RefObj_2e3690* GetRefObj_2e3690(SourceRef_2e3690* source);

std::uint32_t Function2e3690(SourceRef_2e3690* source);
