// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: adapted from the cited sibling header; names of the member and the accessors from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiPointer, all constructors, both assignments, the destructor, Acquire and Release, from the cited file (CC0-1.0); the copy constructor there sets the pointer once more
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_c_f4.cpp:40 resembles NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_5_o2.cpp:97 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiPointer, get, _ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Acquire, Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_object, old: GUESS(low)
// One view for all units; the merged headers with a pointer of this name each bring an object base or a handle of their own.
#pragma once

// Holds one reference to an object that counts its holders itself.
template <class T>
class NiPointer
{
public:
    // Holds nothing at first.
    NiPointer() : _ptr(nullptr) {}
    // Holds an object.
    NiPointer(T* a_object) : _ptr(a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
    }
    // Shares the object another pointer holds.
    NiPointer(const NiPointer& a_rhs) : _ptr(Acquire(a_rhs._ptr)) {}
    // Gives the reference back.
    ~NiPointer() { Release(_ptr); }

    // Takes a reference to another object, then gives back the one held before.
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            T* const old = _ptr;
            _ptr = Acquire(a_object);
            Release(old);
        }
        return *this;
    }

    // Shares the object another pointer holds, then gives back the one held before.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const old = _ptr;
            _ptr = Acquire(a_rhs._ptr);
            Release(old);
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }

    T* _ptr;  // 00

private:
    // Counts this pointer in at an object, if there is one, and hands the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    // Counts this pointer out at an object, if there is one.
    static void Release(T* a_object)
    {
        if (a_object) {
            a_object->DecRefCount();
        }
    }
};
