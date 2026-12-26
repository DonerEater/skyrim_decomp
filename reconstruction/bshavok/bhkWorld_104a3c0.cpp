// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names through the included Havok headers; the pinned image listing and its RTTI).
// Code origin: adapted; the locked calls follow the merged unmapped/support/bhkWorld_104a300.cpp, the append the merged bshavok/Ownerb58e40.cpp, and the class view with its first step unmapped/support/bhkWorld_104a1f0 of open pull request 4239 (commit a95a2c4e37, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x104a3c0 bhkWorld_104a3c0::AddTrapListener
// CI hash: 0x104a3c0 ?AddTrapListener@bhkWorld_104a3c0@@QEAAXPEAVbhkTrapListener@@@Z
// Adapted bodies: the locked calls from bhkWorld::ExecuteWithWriteLock of the merged unmapped/support/bhkWorld_104a300.cpp (CC0-1.0); PushBack from Ownerb58e40::Functionb58e40 of the merged bshavok/Ownerb58e40.cpp (MIT); bhkWorld_104a3c0::Function104a1f0 from the unit of that name in open pull request 4239 (commit a95a2c4e37, same contributor, MIT)
// PushBack, a_array, a_item, target, guard, kWriteLockMode: GUESS(low); other names as labelled in the headers
#include "bhkWorld_104a3c0.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// The mode number the guard keeps for a write lock.
constexpr std::uint32_t kWriteLockMode = 1;

// Appends an element to a Havok array, which grows first when it is full.
template <class T>
inline void PushBack(hkArray<T>& a_array, T a_item)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    a_array._data[a_array._size] = a_item;
    ++a_array._size;
}

// Hands a_listener to the Havok world, when there is one, under the write lock, then appends it to the list of this world.
inline void bhkWorld_104a3c0::Function104a1f0(bhkEntityListener* a_listener)
{
    WorldEntityTarget* target = GetWorldObj();
    if (target) {
        WorldWriteLockGuard guard(this, kWriteLockMode);
        target->Functionb58e40(a_listener);
    }
    PushBack(entityListeners, a_listener);
}

// Registers a_listener for bodies, then for phantoms (the latter only with a Havok world, under the write lock), and keeps it as the
// trap listener of this world.
void bhkWorld_104a3c0::AddTrapListener(bhkTrapListener* a_listener)
{
    Function104a1f0(a_listener);

    WorldEntityTarget* target = GetWorldObj();
    if (target) {
        WorldWriteLockGuard guard(this, kWriteLockMode);
        target->Functionb58f00(a_listener);
    }
    trapListener = a_listener;
}
