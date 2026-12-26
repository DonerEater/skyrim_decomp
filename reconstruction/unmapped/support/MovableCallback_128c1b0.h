// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; follows the merged 0x127e0a0 (unmapped/support/Obj127e0a0). The callback type and the function that frees it are in FreeFunction_128ac00.h.
// SPDX-License-Identifier: CC0-1.0
// EventCallback128ac00: declared and labelled in FreeFunction_128ac00.h
// bnet::MovableCallback::Clone: GUESS(low); declared in MovableCallback.h
// MakeHeapCopy, a_source, a_release: GUESS(low)
// Adapted bodies: MakeHeapCopy, from reconstruction/unmapped/support/Obj127e0a0.cpp (CC0-1.0); no outside source
#pragma once

#include <new>

#include "MovableCallback.h"
#include "FreeFunction_128ac00.h"

namespace bnet {

// Copies a callback to the heap and returns it with the function that destroys and frees it.
template <class T>
UniquePtr<T> MakeHeapCopy(const T& a_source, typename UniquePtr<T>::Delete a_release)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return UniquePtr<T>(new (memory) T(a_source), a_release);
}

}  // namespace bnet

// Defined in the matching .cpp.
template <>
bnet::UniquePtr<EventCallback128ac00> EventCallback128ac00::Clone() const;  // compared: 0x128c1b0
