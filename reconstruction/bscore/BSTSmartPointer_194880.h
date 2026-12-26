// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: the counting and the pointer follow the merged bsscript/SkyrimVM_9d7450.h; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSTSmartPointerIntrusiveRefCount and BSTSmartPointer from bsscript/SkyrimVM_9d7450.h; BSTSmartPointer::reset from the first sibling file below; BSTSmartPointerGamebryoRefCount from the second and BSTSmartPointer::Set from the third (CC0-1.0); BSTSmartPointer::operator* has the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:198 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_9_f4.cpp:376
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:44
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:601
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141260000_d_f4.cpp:323 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:162 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:186 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:169 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1411dba90.cpp:28 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14124b860.cpp:63 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_3_f4.cpp:100 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fe3e0.cpp:92 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:504 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:482 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:1616 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142770000_9_f4.cpp:466 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_4_f4.cpp:136 resembles BSTSmartPointerGamebryoRefCount::Acquire (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ec0000_4_f4.cpp:142 resembles BSTSmartPointerGamebryoRefCount::Release (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ace260.cpp:101 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1412fc050.cpp:83 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bdbe40.cpp:278 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:164 resembles BSTSmartPointer::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14053db60.cpp:91 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400c9ad0.cpp:104 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTSmartPointerIntrusiveRefCount::Release resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14 (MIT; found by the origin check; nothing was adapted from it)
// BSTSmartPointer, BSTSmartPointer::_ptr, BSTSmartPointer::get, BSTSmartPointer::reset, a_rhs, Acquire, Release, BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the pointer class derives from the counting one is a guess, as in the merged skyrim/ai/combat/CombatPathT_8e8f40.h
// RefManager, BSTSmartPointerGamebryoRefCount, Set: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_object, a_value, old: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

// Takes and gives back shares of an object that counts them in _refCount. It has no data; the pointer class derives from it.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Adds a share, if there is an object, and hands the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            // the count is shared across threads
            _InterlockedIncrement(reinterpret_cast<long*>(&a_object->_refCount));
        }
        return a_object;
    }

    // Drops a share; the last one deletes the object.
    static void Release(T* a_object)
    {
        // the count is shared across threads
        if (a_object && _InterlockedDecrement(reinterpret_cast<long*>(&a_object->_refCount)) == 0) {
            delete a_object;
        }
    }
};

// Takes and gives back shares of a Gamebryo object or a task, which counts them itself.
template <class T>
struct BSTSmartPointerGamebryoRefCount
{
    // Adds a share, if there is an object, and hands the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }

    // Drops a share.
    static void Release(T* a_object)
    {
        if (a_object) {
            a_object->DecRefCount();
        }
    }
};

// Keeps a counted object alive while it is held.
template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer : public RefManager<T>
{
public:
    BSTSmartPointer() : _ptr(nullptr) {}
    explicit BSTSmartPointer(T* a_rhs) : _ptr(a_rhs) { RefManager<T>::Acquire(a_rhs); }
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : _ptr(a_rhs._ptr) { RefManager<T>::Acquire(a_rhs._ptr); }
    ~BSTSmartPointer() { RefManager<T>::Release(_ptr); }

    BSTSmartPointer& operator=(T* a_rhs);  // callee at 0x11d28e0 for PathIdleData
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr) {
            T* const old = _ptr;
            _ptr = RefManager<T>::Acquire(a_rhs._ptr);
            RefManager<T>::Release(old);
        }
        return *this;
    }

    // Takes the new object before it drops the old one.
    void Set(T* a_value)
    {
        if (a_value != _ptr) {
            T* const old = _ptr;
            RefManager<T>::Acquire(a_value);
            _ptr = a_value;
            RefManager<T>::Release(old);
        }
    }

    // Lets the object go and holds nothing.
    void reset()
    {
        T* const old = _ptr;
        if (old) {
            _ptr = nullptr;
            RefManager<T>::Release(old);
        }
    }

    T*       get() const { return _ptr; }
    T&       operator*() const { return *_ptr; }
    T*       operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};
static_assert(sizeof(BSTSmartPointer<void*>) == 0x8, "BSTSmartPointer size");
