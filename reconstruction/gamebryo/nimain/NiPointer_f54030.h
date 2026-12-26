// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: adapted from the cited sibling header include/NiPointer.h; names of members and accessors from the community headers
// Adapted bodies: NiPointer::~NiPointer, NiPointer::operator= (both forms), NiPointer::Acquire and NiPointer::Release from the class at momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14 (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:14
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:23
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:33
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (found by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402b0000_c_f4.cpp:40 resembles NiPointer::~NiPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:494 resembles NiPointer::Acquire (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140190000_6_o2.cpp:502 resembles NiPointer::Release (found by the origin check; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The merged gamebryo/nimain/NiPointer.h declares NiRefObject as well, so it cannot stand next to the NiRefObject of the headers here.
// NiPointer, NiPointer::get, NiPointer::_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPointer::Acquire, NiPointer::Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_object, previous: GUESS(low)
#pragma once

// Holds one reference to an object that counts its holders itself.
template <class T>
class NiPointer
{
public:
    // Holds nothing at first.
    NiPointer() : _ptr(nullptr) {}
    // Shares the object another pointer holds.
    NiPointer(const NiPointer& a_rhs);  // declared only; a copy has to be counted
    // Drops the reference.
    ~NiPointer() { Release(_ptr); }

    // Takes a reference to another object, then drops the one held before.
    NiPointer& operator=(T* a_object)
    {
        if (_ptr != a_object) {
            T* const previous = _ptr;
            _ptr = Acquire(a_object);
            Release(previous);
        }
        return *this;
    }

    // Shares the object another pointer holds, then drops the one held before.
    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const previous = _ptr;
            _ptr = Acquire(a_rhs._ptr);
            Release(previous);
        }
        return *this;
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    operator T*() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00

private:
    // Counts this pointer in at an object, if there is one.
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
