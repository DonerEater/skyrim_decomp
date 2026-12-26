// Source exposure: mixed (CommonLibSSE-NG declarations).
// Code origin: declarations after CommonLibSSE-NG, reduced to what the Havok clone units need.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRefPtr, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Share, TakeOver, a_object, a_other: GUESS(low)
// A pointer that holds a reference on a Havok referenced object.
#pragma once

#include <cstdint>

template <class T>
class hkRefPtr
{
public:
    // Holds a reference of its own on a_object and gives up the old one.
    void Share(T* a_object)
    {
        if (a_object) {
            a_object->AddReference();
        }
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = a_object;
    }

    // The same with the object that another pointer holds.
    void Share(const hkRefPtr& a_other)
    {
        if (a_other._ptr) {
            a_other._ptr->AddReference();
        }
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = a_other._ptr;
    }

    // Takes over the caller's reference on a_object and gives up the old one.
    void TakeOver(T* a_object)
    {
        if (_ptr && _ptr != a_object) {
            _ptr->RemoveReference();
        }
        _ptr = a_object;
    }

    T* _ptr;  // 00
};
