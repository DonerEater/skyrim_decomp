// Source exposure: mixed (community headers, CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; names from a sibling symbol file through hkArrayUtil.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/convex/convexvertices/hkpconvexverticesshape.cpp:1170 resembles ExpandBy (only a call of that body was read while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xadbbc0 hkbBindable::CacheBindablesCollector::Visit
#include "hkbBindable_adbbc0.h"

namespace
{
// Adds room for more elements at the end and gives the first of them.
template <class T>
inline T* ExpandBy(hkArray<T>& a_array, std::int32_t a_count)
{
    const std::int32_t oldSize = a_array._size;
    const std::int32_t needed = oldSize + a_count;
    const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < needed) {
        const std::int32_t doubled = 2 * capacity;
        const std::int32_t numElements = needed < doubled ? doubled : needed;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, numElements, sizeof(T));
    }
    a_array._size += a_count;
    return a_array._data + oldSize;
}
}

// Has the bindings look up their targets, then notes what the owner needs to know about them.
void hkbBindable::CacheBindablesCollector::Visit(hkbBindable* a_bindable)
{
    if (a_bindable != owner) {
        hkbVariableBindingSet* bindings = a_bindable->variableBindingSet;
        if (bindings && bindings->bindings._size > 0) {
            bindings->cacheBindables(a_bindable);

            CachedBindable* cached = ExpandBy(owner->cachedBindables, 1);
            cached->bindable = a_bindable;
            cached->needsValueAtActivation = a_bindable->variableBindingSet->needsValueAtActivation;
            cached->indexOfActivationBinding = a_bindable->variableBindingSet->indexOfActivationBinding;
        }
    }
}
