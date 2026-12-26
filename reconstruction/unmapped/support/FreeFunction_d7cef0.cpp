// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a reference-counted object deleting destructor.
// LockAcquire_d7cef0, LockRelease_d7cef0, Heap_d7cef0, Lock_d7cef0, ScopedLock_d7cef0, Owner_d7cef0, OwnerPtr_d7cef0, Resource_d7cef0, ResourcePtr_d7cef0, ResourceArray_d7cef0, Member30_d7cef0, Member98_d7cef0, RefCountBase_d7cef0, Derived_d7cef0, g_globalHeap_d7cef0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7cef0 Derived_d7cef0::~Derived_d7cef0

#include "FreeFunction_d7cef0.h"

// Unlinks the embedded node under the owner lock and releases owned resources and arrays.
Derived_d7cef0::~Derived_d7cef0() {
    ScopedLock_d7cef0 lock(&ownerE0.ptr->lock10);
    member30.Remove();
}
