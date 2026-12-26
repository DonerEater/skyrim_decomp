// Source exposure: mixed (community declarations through the included BSTSmartPointer.h; FNV and F3 sibling references; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; BSTSmartPointer and BSIntrusiveRefCounted are from bscore/BSTSmartPointer.h, and NiPointer/NiRefObject follow gamebryo/nimain/BSCullingProcess_248530.h (this project, CC0-1.0 / MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Holder_11fd7a0, ClearSingleton_11fd7a0, Shared11d7300, RefObj28_11fd7a0, SmartPtr28_11fd7a0, NiRefObj_11fd7a0, NiPtr_11fd7a0, g_singleton_11fd7a0: GUESS(low) STANDIN; original owners are unknown
// BSTSmartPointer, BSIntrusiveRefCounted: declared and labelled in bscore/BSTSmartPointer.h
// NiPtr_11fd7a0::~NiPtr_11fd7a0, NiRefObj_11fd7a0::DecRef: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (same null-checked release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (same null-checked release)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (interlocked decrement)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (interlocked decrement)
// Adapted bodies: NiPtr_11fd7a0::~NiPtr_11fd7a0 and NiRefObj_11fd7a0::DecRef follow BSCullingProcess_248530.h (this project, MIT).
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTSmartPointer.h"

// Shared object destroyed via 0x11d7300 and sized delete at 0x15a743c.
class Shared11d7300 : public BSIntrusiveRefCounted
{
public:
    // noexcept: the exception data of 0x11fd7a0 has a terminate state covering these teardown calls.
    ~Shared11d7300() noexcept;  // callee at 0x11d7300, declared only
    // noexcept: sized deallocation is non-throwing under the C++ runtime and covered by the terminate state of 0x11fd7a0.
    static void operator delete(void* a_ptr, std::size_t a_size) noexcept;  // sized delete at 0x15a743c, declared only

    std::uint8_t unk08[0xA8];  // 08
};
static_assert(sizeof(Shared11d7300) == 0xB0, "Shared11d7300 size");

// Reference-counted interface whose slot 3 decrements and returns the remaining count.
class RefObj28_11fd7a0
{
public:
    virtual ~RefObj28_11fd7a0() = default;  // 00
    virtual void Slot08() = 0;             // 08
    virtual void Slot10() = 0;             // 10
    virtual std::uint32_t DecRef() = 0;    // 18
};

// Smart pointer releasing RefObj28_11fd7a0 via virtual DecRef.
template <class T>
struct SmartPtr28_11fd7a0
{
    // Releases the held reference when non-null.
    ~SmartPtr28_11fd7a0()
    {
        T* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* ptr;  // 00
};

// Gamebryo-style intrusive ref-counted object with vtable at +0x00 and refCount at +0x08.
class NiRefObj_11fd7a0
{
public:
    virtual ~NiRefObj_11fd7a0() = default;  // 00

    // Decrements the reference count and returns the new value.
    std::uint32_t DecRef()
    {
        // Thread-safe atomic decrement of the shared reference count.
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    // volatile: updated via interlocked decrement across threads.
    volatile long refCount;  // 08
};

// Smart pointer releasing NiRefObj_11fd7a0.
template <class T>
struct NiPtr_11fd7a0
{
    // Releases the held reference when non-null.
    ~NiPtr_11fd7a0()
    {
        T* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* ptr;  // 00
};

struct Holder_11fd7a0;
extern Holder_11fd7a0* g_singleton_11fd7a0;  // 0x143350a00

// Empty base whose destructor clears the singleton pointer after all derived members are destroyed.
struct ClearSingleton_11fd7a0
{
    // Clears the global singleton pointer.
    ~ClearSingleton_11fd7a0()
    {
        g_singleton_11fd7a0 = nullptr;
    }
};

// Holder destroyed by 0x11fd7a0.
struct Holder_11fd7a0 : ClearSingleton_11fd7a0
{
    // Destroys all smart-pointer members and clears the global singleton pointer.
    ~Holder_11fd7a0();  // compared: 0x11fd7a0

    NiPtr_11fd7a0<NiRefObj_11fd7a0>     unk00;  // 00
    NiPtr_11fd7a0<NiRefObj_11fd7a0>     unk08;  // 08
    NiPtr_11fd7a0<NiRefObj_11fd7a0>     unk10;  // 10
    NiPtr_11fd7a0<NiRefObj_11fd7a0>     unk18;  // 18
    NiPtr_11fd7a0<NiRefObj_11fd7a0>     unk20;  // 20
    SmartPtr28_11fd7a0<RefObj28_11fd7a0> unk28; // 28
    BSTSmartPointer<Shared11d7300>      unk30;  // 30
};
static_assert(sizeof(Holder_11fd7a0) == 0x38, "Holder_11fd7a0 size");
