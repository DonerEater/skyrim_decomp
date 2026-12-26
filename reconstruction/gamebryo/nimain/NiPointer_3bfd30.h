// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: shared declarations of the units that include this file; NiPointer follows CommonLibSSE-NG in the order of the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer (constructors, destructor, operator=, get) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_9_f2.cpp:112 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140260000_4_o2.cpp:540 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_e_f4.cpp:36 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140170000_4_o2.cpp:902 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPointer, NiPointer::operator=, NiPointer::get, NiPointer::_ptr, a_ptr, a_rhs: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the NiPointer of the merged skyrim_shared/refs/BSPointerHandleLookup.h has neither the copy nor the constructor from a plain pointer that these units use
// held, pointee, old, next: GUESS(low)
#pragma once

// A smart pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    // Starts empty.
    NiPointer() : _ptr(nullptr) {}

    NiPointer(T* a_ptr) : _ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->IncRefCount();
        }
    }

    // Shares the object of the other pointer.
    NiPointer(const NiPointer& a_rhs)
    {
        T* const pointee = a_rhs._ptr;
        if (pointee) {
            pointee->IncRefCount();
        }
        _ptr = pointee;
    }

    // Gives the reference back.
    ~NiPointer()
    {
        T* const held = _ptr;
        if (held) {
            held->DecRefCount();
        }
    }

    // Takes a reference to the other pointer's object, then drops the old one.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const old = _ptr;
            T* const next = a_rhs._ptr;
            if (next) {
                next->IncRefCount();
            }
            _ptr = next;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // The same with a plain pointer.
    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* const old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* operator->() const { return _ptr; }
    // The object itself, without a reference.
    T* get() const { return _ptr; }

private:
    T* _ptr;  // 00
};
