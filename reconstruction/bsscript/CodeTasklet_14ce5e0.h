// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the class names follow reconstruction/bsscript/CodeTasklet.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Internal::CodeTasklet: EXE_RTTI
// BSIntrusiveRefCounted, BSTSmartPointer, _ptr, _refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::Stack, BSScript::Internal, stack, vm: CRASHLOGGER_PDB(59818@2026.10.24)
// IncRef, DecRef, unk00, owningTasklet, unk20, state, unk2C, unk30, a_stack, a_vm, a_arg3, a_ptr: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:122 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:123 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_e_o2.cpp:524 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <intrin.h>
#include <cstddef>
#include <cstdint>

// Counts the references to an object that deletes itself with the last one.
class BSIntrusiveRefCounted
{
public:
    BSIntrusiveRefCounted() : _refCount(0) {}

    void IncRef()
    {
        // The count changes atomically because several threads can hold the object.
        _InterlockedIncrement(&_refCount);
    }

    long DecRef()
    {
        // The count changes atomically because several threads can hold the object.
        return _InterlockedDecrement(&_refCount);
    }

    long _refCount;  // 00
};

// Owns one reference to a counted object.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(T* a_ptr)
    {
        T* old = _ptr;
        if (a_ptr != old) {
            if (a_ptr) {
                a_ptr->IncRef();
            }
            _ptr = a_ptr;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* _ptr;  // 00
};

namespace BSScript
{
    namespace Internal
    {
        class CodeTasklet;
        class VirtualMachine;
    }

    class Stack
    {
    public:
        std::uint64_t                          unk00[0x11];    // 00
        BSTSmartPointer<Internal::CodeTasklet> owningTasklet;  // 88
    };
    static_assert(offsetof(Stack, owningTasklet) == 0x88, "Stack owningTasklet offset");

    namespace Internal
    {
        // Runs the code of one script stack.
        class CodeTasklet : public BSIntrusiveRefCounted
        {
        public:
            CodeTasklet(Stack* a_stack, VirtualMachine* a_vm, void* a_arg3);  // compared: 0x14ce5e0
            virtual ~CodeTasklet();  // 00

            Stack*          stack;     // 10
            VirtualMachine* vm;        // 18
            void*           unk20;     // 20
            std::uint32_t   state;     // 28
            std::uint32_t   unk2C;     // 2C
            std::uint64_t   unk30[4];  // 30
        };
        static_assert(offsetof(CodeTasklet, stack) == 0x10, "CodeTasklet stack offset");
        static_assert(sizeof(CodeTasklet) == 0x50, "CodeTasklet size");
    }
}
