// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1c92b0, RefObj1c92b0, RefPtr1c92b0, Node1c92b0, refCount08, VFunc08, ptr00, obj00, next08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Node1c92b0;

// Recursively unlinks and disposes descendant nodes of a_self, then clears a_self->obj00.
void Function1c92b0(Node1c92b0* a_self, void (*a_cb)(Node1c92b0*, void*), void* a_ctx);

struct RefObj1c92b0
{
    virtual void V00();
    // Destroys or releases this object when its intrusive reference count reaches zero (vtable offset 0x08).
    virtual void VFunc08();

    long refCount08;
};
static_assert(offsetof(RefObj1c92b0, refCount08) == 0x08, "RefObj1c92b0::refCount08 offset");

struct RefPtr1c92b0
{
    RefObj1c92b0* ptr00;

    // Constructs an intrusive reference pointer from a_ptr.
    RefPtr1c92b0(RefObj1c92b0* a_ptr = nullptr) : ptr00(a_ptr)
    {
        if (ptr00 != nullptr) {
            // Increment intrusive reference count atomically on construction from a non-null pointer.
            _InterlockedIncrement(&ptr00->refCount08);
        }
    }

    // Releases the owned RefObj1c92b0 if non-null.
    ~RefPtr1c92b0()
    {
        RefObj1c92b0* obj = ptr00;
        if (obj != nullptr) {
            // Decrement intrusive reference count atomically on pointer destruction.
            if (_InterlockedDecrement(&obj->refCount08) == 0) {
                obj->VFunc08();
            }
        }
    }

    // Replaces the owned pointer with a_rhs.ptr00, updating intrusive reference counts.
    RefPtr1c92b0& operator=(RefPtr1c92b0 a_rhs)
    {
        if (ptr00 != a_rhs.ptr00) {
            RefObj1c92b0* old = ptr00;
            ptr00 = a_rhs.ptr00;
            if (ptr00 != nullptr) {
                // Increment intrusive reference count atomically for the newly stored object.
                _InterlockedIncrement(&ptr00->refCount08);
            }
            if (old != nullptr) {
                // Decrement intrusive reference count atomically for the replaced object.
                if (_InterlockedDecrement(&old->refCount08) == 0) {
                    old->VFunc08();
                }
            }
        }
        return *this;
    }
};
static_assert(offsetof(RefPtr1c92b0, ptr00) == 0x00, "RefPtr1c92b0::ptr00 offset");
static_assert(sizeof(RefPtr1c92b0) == 0x08, "RefPtr1c92b0 size");

struct Node1c92b0
{
    RefPtr1c92b0 obj00;
    Node1c92b0* next08;

    // Clears child links recursively before releasing obj00.
    inline ~Node1c92b0();
};
static_assert(offsetof(Node1c92b0, obj00) == 0x00, "Node1c92b0::obj00 offset");
static_assert(offsetof(Node1c92b0, next08) == 0x08, "Node1c92b0::next08 offset");
static_assert(sizeof(Node1c92b0) == 0x10, "Node1c92b0 size");
