// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSTSmartPointer copy and release from include/RE/B/BSTSmartPointer.h:113, :213 and :220, BSIntrusiveRefCounted::IncRef and DecRef from include/RE/B/BSIntrusiveRefCounted.h:13 and :19.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142743640.cpp:41 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef, BSTSmartPointer::BSTSmartPointer, BSTSmartPointer::operator=, BSTSmartPointer::~BSTSmartPointer, BSTSmartPointer::get, BSTSmartPointer::operator->, BSTSmartPointer::operator bool, BSScript::IVirtualMachine, BSScript::IVirtualMachine::~IVirtualMachine, BSScript::IVirtualMachine::ForEachBoundObject, BSScript::IVirtualMachine::GetObjectHandlePolicy, SkyrimVM::impl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted::refCount, BSTSmartPointer::ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled with a leading underscore there
// SkyrimVM::GetProfiler: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names it GameVM::GetProfiler
// BSScript::IForEachScriptObjectFunctor, BSScript::IForEachScriptObjectFunctor::~IForEachScriptObjectFunctor: EXE_RTTI
// BSIntrusiveRefCounted, BSTSmartPointer, BSScript, SkyrimVM: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted::unk04, SkyrimVM::unk000, g_21a36e0: GUESS(low)
// BSScript::IVirtualMachine::Slot01, BSScript::IVirtualMachine::Slot02, BSScript::IVirtualMachine::Slot03, BSScript::IVirtualMachine::Slot04, BSScript::IVirtualMachine::Slot05, BSScript::IVirtualMachine::Slot06, BSScript::IVirtualMachine::Slot07, BSScript::IVirtualMachine::Slot08, BSScript::IVirtualMachine::Slot09, BSScript::IVirtualMachine::Slot0A, BSScript::IVirtualMachine::Slot0B, BSScript::IVirtualMachine::Slot0C, BSScript::IVirtualMachine::Slot0D, BSScript::IVirtualMachine::Slot0E, BSScript::IVirtualMachine::Slot0F, BSScript::IVirtualMachine::Slot10, BSScript::IVirtualMachine::Slot11, BSScript::IVirtualMachine::Slot12, BSScript::IVirtualMachine::Slot13, BSScript::IVirtualMachine::Slot14, BSScript::IVirtualMachine::Slot15, BSScript::IVirtualMachine::Slot16, BSScript::IVirtualMachine::Slot17, BSScript::IVirtualMachine::Slot18, BSScript::IVirtualMachine::Slot19, BSScript::IVirtualMachine::Slot1A, BSScript::IVirtualMachine::Slot1C, BSScript::IVirtualMachine::Slot1D, BSScript::IVirtualMachine::Slot1E, BSScript::IVirtualMachine::Slot1F, BSScript::IVirtualMachine::Slot20, BSScript::IVirtualMachine::Slot21, BSScript::IVirtualMachine::Slot22, BSScript::IVirtualMachine::Slot23, BSScript::IVirtualMachine::Slot24, BSScript::IVirtualMachine::Slot25, BSScript::IVirtualMachine::Slot26, BSScript::IVirtualMachine::Slot27, BSScript::IVirtualMachine::Slot28, BSScript::IVirtualMachine::Slot29, BSScript::IVirtualMachine::Slot2A, BSScript::IVirtualMachine::Slot2B, BSScript::IVirtualMachine::Slot2C: GUESS(low); virtual slots declared only for their place in the table
#pragma once

#include <cstdint>
#include <intrin.h>

#include "IObjectHandlePolicy.h"

// The merged IVirtualMachine.h cannot be included here: it declares its own BSFixedString.

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    // the count is shared across threads
    std::uint32_t IncRef() { return static_cast<std::uint32_t>(_InterlockedIncrement(&refCount)); }
    // the count is shared across threads
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount)); }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 00
    std::uint32_t unk04;     // 04
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x8, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    explicit BSTSmartPointer(T* a_object) : ptr(a_object)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            T* const old = ptr;
            T* const shared = a_rhs.ptr;
            if (shared) {
                shared->IncRef();
            }
            ptr = shared;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    ~BSTSmartPointer()
    {
        // The last holder deletes the object.
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

namespace BSScript
{
    // The base of the functors the script machine calls with each script of a handle.
    class IForEachScriptObjectFunctor
    {
    public:
        virtual ~IForEachScriptObjectFunctor();  // 00, compared callee: 0x1496d90
    };

    class IVirtualMachine : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IVirtualMachine();  // 00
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
        virtual void ForEachBoundObject(std::uint64_t a_handle, IForEachScriptObjectFunctor& a_functor);  // 1B
        virtual void Slot1C();
        virtual void Slot1D();
        virtual void Slot1E();
        virtual void Slot1F();
        virtual void Slot20();
        virtual void Slot21();
        virtual void Slot22();
        virtual void Slot23();
        virtual void Slot24();
        virtual void Slot25();
        virtual void Slot26();
        virtual void Slot27();
        virtual void Slot28();
        virtual void Slot29();
        virtual void Slot2A();
        virtual void Slot2B();
        virtual void Slot2C();
        virtual IObjectHandlePolicy* GetObjectHandlePolicy();  // 2D
    };
}

class SkyrimVM
{
public:
    void* GetProfiler();  // compared callee: 0x9e21c0

    std::uint8_t                                 unk000[0x210];  // 000
    BSTSmartPointer<BSScript::IVirtualMachine>   impl;           // 210
};

extern SkyrimVM* g_21a36e0;
