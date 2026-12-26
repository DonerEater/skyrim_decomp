// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Pool_8bb700, Inner_8bb700, Context_8bb700, Base_8bb700, Product_8bb700, Ptr_8bb700, g_pool_8bb700, g_poolState_8bb700, g_context_tls_0x6a0, Init, Allocate, DeleteThis, Payload, refCount, flags, payload, inner, ptr, arg, Function8bb700: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

struct Pool_8bb700
{
    void  Init(std::uint32_t* state);
    void* Allocate(std::size_t size, std::uint32_t alignment, bool aligned);
};

extern Pool_8bb700   g_pool_8bb700;
extern std::uint32_t g_poolState_8bb700;

struct Inner_8bb700
{
    std::uint8_t unk00[0x20];
    void*        payload;
};

struct Context_8bb700
{
    std::uint8_t  unk000[0x158];
    Inner_8bb700* inner;

    void* Payload() const { return inner->payload; }
};

extern __declspec(thread) Context_8bb700* g_context_tls_0x6a0;

struct Base_8bb700
{
    Base_8bb700(void* payload, std::int32_t arg);
    virtual ~Base_8bb700();
    virtual void DeleteThis();

    static void* operator new(std::size_t size)
    {
        if (g_poolState_8bb700 != 2) {
            g_pool_8bb700.Init(&g_poolState_8bb700);
        }
        return g_pool_8bb700.Allocate(size, 0, false);
    }

    static void operator delete(void* object, std::size_t size);

    long          refCount;
    std::uint8_t  unk0C[0x30];
    std::uint32_t flags;
    std::uint8_t  unk40[0x8];
};

struct Product_8bb700 : Base_8bb700
{
    Product_8bb700(void* payload, std::int32_t arg) : Base_8bb700(payload, arg)
    {
        flags |= 0x11;
    }
};

class Ptr_8bb700
{
public:
    Ptr_8bb700() : ptr(nullptr) {}

    ~Ptr_8bb700()
    {
        // drop the shared reference
        if (ptr && _InterlockedDecrement(&ptr->refCount) == 0) {
            ptr->DeleteThis();
        }
    }

    explicit Ptr_8bb700(std::int32_t arg) : Ptr_8bb700()
    {
        *this = new Product_8bb700(g_context_tls_0x6a0->Payload(), arg);
    }

    Ptr_8bb700(const Ptr_8bb700& other) : ptr(other.ptr)
    {
        if (ptr) {
            // take a shared reference
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    Ptr_8bb700& operator=(Base_8bb700* object)
    {
        Base_8bb700* const old = ptr;
        if (old != object) {
            if (object) {
                // take a shared reference
                _InterlockedIncrement(&object->refCount);
            }
            ptr = object;
            // drop the previous reference
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                old->DeleteThis();
            }
        }
        return *this;
    }

private:
    Base_8bb700* ptr;
};

Ptr_8bb700 Function8bb700(std::int32_t arg);
