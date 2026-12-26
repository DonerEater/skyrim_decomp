// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: shared declarations of the units that include this file; written from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GPtr, GPtr::operator bool, GPtr::operator->, GPtr::get, GPtr::_ptr: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged thirdparty/scaleform/GPtr.h counts through the script collector
// GPtr::Adopt, a_object: GUESS(low)
#pragma once

// Owns one reference to its object.
template <class T>
class GPtr
{
public:
    // Starts empty.
    GPtr() : _ptr(nullptr) {}

    // Takes over a reference the caller already holds.
    explicit GPtr(T* a_object) : _ptr(a_object) {}

    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    // Drops the current object and takes over a reference the caller already holds.
    void Adopt(T* a_object)
    {
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_object;
    }

    // True when the pointer is set.
    explicit operator bool() const { return _ptr != nullptr; }
    T* operator->() const { return _ptr; }
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};
