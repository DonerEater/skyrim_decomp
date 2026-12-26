// Source exposure: mixed (community declarations; sibling decompilations, only for bodies that resemble these; the pinned image listing).
// Code origin: adapted from the community smart pointer and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the NiPointer members, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h (MIT); the assignment from another pointer, from the cited f4blk_141c30000_d_f4.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_d_f4.cpp:55
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2_2.cpp:1754 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b1f0d0.cpp:45 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_5_f4.cpp:130 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401d0000_c_f4.cpp:173 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_3_f4.cpp:39 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_a_f4.cpp:377 resembles NiPointer::NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/shadowscenenode.cpp:72 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427b0000_c_o2.cpp:1250 resembles NiPointer::operator= (nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_5_f4.cpp:181 resembles NiPointer::reset (nothing was adapted from it; CC0-1.0)
// NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here because the merged gamebryo/nimain/NiPointer.h has neither reset nor the comparisons of two pointers, and turns into a plain pointer by itself; the copy assignment is written out as in the cited sibling
// NiPointer::reset, NiPointer::get, NiPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_object, old, object: GUESS(low)
#pragma once

// Holds one reference to an object that counts its holders itself.
template <class T>
class NiPointer
{
public:
    // Holds nothing.
    NiPointer() : _ptr(nullptr) {}
    // Takes a reference to the object, if there is one.
    explicit NiPointer(T* a_object) : _ptr(a_object)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }
    // Declared only: a copy has to be counted.
    NiPointer(const NiPointer& a_rhs);
    // Gives the reference back.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    // Takes a reference to another object, then gives back the one held.
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            T* const old = _ptr;
            if (a_object) {
                a_object->IncRefCount();
            }
            _ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
    // Shares the object of another pointer, then gives back the one held.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        T* const old = _ptr;
        T* const object = a_rhs._ptr;
        if (old != object) {
            if (object) {
                object->IncRefCount();
            }
            _ptr = object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    // Gives the reference back and holds nothing.
    void reset()
    {
        T* const old = _ptr;
        if (old) {
            _ptr = nullptr;
            old->DecRefCount();
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }
    bool operator==(const NiPointer& a_rhs) const { return _ptr == a_rhs._ptr; }
    bool operator!=(const NiPointer& a_rhs) const { return _ptr != a_rhs._ptr; }

    T* _ptr;  // 00
};
