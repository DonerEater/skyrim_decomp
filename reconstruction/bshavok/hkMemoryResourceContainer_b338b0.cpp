// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; the sibling decompilations (a resemblance only) and sibling-build symbol names through hkArray_b7afa0.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb338b0 hkMemoryResourceContainer::Unk_0B
// CI hash: 0xb338b0 ?Unk_0B@hkMemoryResourceContainer@@UEAAXPEAVhkResourceContainer@@@Z
// 0xb33bc0 hkMemoryResourceContainer::Unk_0D
// CI hash: 0xb33bc0 ?Unk_0D@hkMemoryResourceContainer@@UEAAPEAVhkResourceContainer@@PEBDPEAV2@@Z
// Adapted bodies: none
#include "hkMemoryResourceContainer_b338b0.h"

#include "bshavok/hkArray_b7afa0.h"
#include "bshavok/hkClass_ab1720.h"

// The object that the pointer holds.
template <class T>
static inline T* Get(const hkRefPtr<T>& a_pointer)
{
    return a_pointer._ptr;
}

// Finds a_object among the elements; -1 when it is not there.
template <class T>
static inline std::int32_t IndexOf(const hkArray<hkRefPtr<T>>& a_array, const hkReferencedObject* a_object)
{
    const std::int32_t size = a_array._size;
    for (std::int32_t i = 0; i < size; ++i) {
        if (Get(a_array._data[i]) == a_object) {
            return i;
        }
    }
    return -1;
}

// Gives up the reference that the pointer holds.
template <class T>
static inline void Release(hkRefPtr<T>& a_pointer)
{
    if (a_pointer._ptr) {
        a_pointer._ptr->RemoveReference();
    }
    a_pointer._ptr = nullptr;
}

// The text without the ownership bit.
static inline const char* GetString(const hkStringPtr& a_string)
{
    return reinterpret_cast<const char*>(a_string.stringAndFlag & ~static_cast<std::uintptr_t>(1));
}

// Takes a nested container out of this one.
void hkMemoryResourceContainer::Unk_0B(hkResourceContainer* a_container)
{
    if (a_container) {
        a_container->AddReference();
    }
    std::int32_t index = IndexOf(containers, a_container);
    if (a_container) {
        a_container->RemoveReference();
    }
    if (index > -1) {
        Release(containers._data[index]);
        RemoveAt(containers, index);
    }
}

// Gives the next nested container of that name after a_previous; without a name, the next one.
hkResourceContainer* hkMemoryResourceContainer::Unk_0D(const char* a_name, hkResourceContainer* a_previous)
{
    std::int32_t i = 0;
    // Steps past a_previous: i ends one after it, or at the end when it is not there.
    while (a_previous && i < containers._size && Get(containers._data[i++]) != a_previous) {
        continue;
    }
    for (; i < containers._size; ++i) {
        hkMemoryResourceContainer* container = Get(containers._data[i]);
        if (!a_name || hkStrCmp(a_name, GetString(container->name)) == 0) {
            return container;
        }
    }
    return nullptr;
}
