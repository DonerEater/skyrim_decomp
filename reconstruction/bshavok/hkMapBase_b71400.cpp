// Source exposure: mixed (sibling bodies from momusdigital/fnv_decomp@2b07cb3e; the pinned image listing and its reflection data; CrashLogger PDB names; a name also in the 2013 symbol map; CommonLibSSE-NG declarations through the included header; similar bodies in momusdigital/f4_decomp@ac7151ed found by a scan after drafting, not opened while drafting; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: the map template adapted from the sibling decompilation; the key types, findKey and the walk over used places are original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb71120 hkMapBase::findKey
// CI hash: 0xb71120 ?findKey@?$hkMapBase@UPairFilterKey@@_KUPairFilterKeyOperations@@@@QEBA_JUPairFilterKey@@@Z
// 0xb711e0 hkMapBase::findOrInsertKey
// CI hash: 0xb711e0 ?findOrInsertKey@?$hkMapBase@UPairFilterKey@@_KUPairFilterKeyOperations@@@@QEAA_JAEAVhkMemoryAllocator@@UPairFilterKey@@_K@Z
// 0xb712c0 hkMapBase::getWithDefault
// CI hash: 0xb712c0 ?getWithDefault@?$hkMapBase@UPairFilterKey@@_KUPairFilterKeyOperations@@@@QEBA_KUPairFilterKey@@_K@Z
// 0xb71400 hkMapBase::insert
// CI hash: 0xb71400 ?insert@?$hkMapBase@UPairFilterKey@@_KUPairFilterKeyOperations@@@@QEAAHAEAVhkMemoryAllocator@@UPairFilterKey@@_K@Z
// 0xb71530 hkMapBase::remove
// CI hash: 0xb71530 ?remove@?$hkMapBase@UPairFilterKey@@_KUPairFilterKeyOperations@@@@QEAAX_J@Z
// 0xc67ac0 hkMapBase::remove
// CI hash: 0xc67ac0 ?remove@?$hkMapBase@UHandleKey@@U1@UHandleKeyOperations@@@@QEAAX_J@Z
// 0xc78040 hkMapBase::findOrInsertKey
// CI hash: 0xc78040 ?findOrInsertKey@?$hkMapBase@_KHUPointerKeyOperations@@@@QEAA_JAEAVhkMemoryAllocator@@_KH@Z
// 0xc78610 hkMapBase::insert
// CI hash: 0xc78610 ?insert@?$hkMapBase@_KHUPointerKeyOperations@@@@QEAAHAEAVhkMemoryAllocator@@_KH@Z
// 0xc789a0 hkMapBase::remove
// CI hash: 0xc789a0 ?remove@?$hkMapBase@_KHUPointerKeyOperations@@@@QEAAX_J@Z
// 0xc78550 hkMapBase::insert
// CI hash: 0xc78550 ?insert@?$hkMapBase@IUTempTraceTotals@@UIntegerKeyOperations@@@@QEAAHAEAVhkMemoryAllocator@@IUTempTraceTotals@@@Z
// 0xc78850 hkMapBase::remove
// CI hash: 0xc78850 ?remove@?$hkMapBase@IUTempTraceTotals@@UIntegerKeyOperations@@@@QEAAX_J@Z
// 0xc78af0 hkMapBase::remove
// CI hash: 0xc78af0 ?remove@?$hkMapBase@_KUTempAllocation@@UPointerKeyOperations@@@@QEAAX_J@Z
// Adapted bodies: insert, getWithDefault, remove and findOrInsertKey of the included template, from momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:508, :684, :738, :866 (CC0-1.0).
#include "hkMapBase_b71400.h"

// The functions of five maps, together because they are one template. The original grouping is not known.

// Counts the uses of each pair of objects.
using PairFilterMap = hkMapBase<PairFilterKey, std::uint64_t, PairFilterKeyOperations>;
// Leads from one name of a data object to another.
using HandleMap = hkMapBase<HandleKey, HandleKey, HandleKeyOperations>;
// Gives numbers to addresses.
using AddressNumberMap = hkMapBase<std::uint64_t, std::int32_t, PointerKeyOperations>;
// The totals of each call stack, by its number.
using TempTraceTotalsMap = hkMapBase<std::uint32_t, TempTraceTotals, IntegerKeyOperations>;
// The blocks that are in use, by their addresses.
using TempAllocationMap = hkMapBase<std::uint64_t, TempAllocation, PointerKeyOperations>;

// noinline: the image calls it at 0xb716a0 from these functions; compared in hkMapBase_b716a0.cpp.
template <> void PairFilterMap::resizeTable(hkMemoryAllocator&, int);
// noinline: the image calls these two at 0xc78e10 and 0xc78d10; they are not reconstructed here.
template <> void AddressNumberMap::resizeTable(hkMemoryAllocator&, int);
template <> void TempTraceTotalsMap::resizeTable(hkMemoryAllocator&, int);

// The place of a pair of objects.
template std::int64_t PairFilterMap::findKey(PairFilterKey) const;

// The place of a pair of objects, which is added when it is missing.
template std::int64_t PairFilterMap::findOrInsertKey(hkMemoryAllocator&, PairFilterKey, std::uint64_t);

// The value of a pair of objects.
template std::uint64_t PairFilterMap::getWithDefault(PairFilterKey, std::uint64_t) const;

// Sets the value of a pair of objects.
template int PairFilterMap::insert(hkMemoryAllocator&, PairFilterKey, std::uint64_t);

// Takes a pair of objects out.
template void PairFilterMap::remove(std::int64_t);

// Takes the entry of a data object out.
template void HandleMap::remove(std::int64_t);

// The place of an address, which is added when it is missing.
template std::int64_t AddressNumberMap::findOrInsertKey(hkMemoryAllocator&, std::uint64_t, std::int32_t);

// Sets the number of an address.
template int AddressNumberMap::insert(hkMemoryAllocator&, std::uint64_t, std::int32_t);

// Takes an address out.
template void AddressNumberMap::remove(std::int64_t);

// Sets the totals of a call stack.
template int TempTraceTotalsMap::insert(hkMemoryAllocator&, std::uint32_t, TempTraceTotals);

// Takes the totals of a call stack out.
template void TempTraceTotalsMap::remove(std::int64_t);

// Takes a watched block out.
template void TempAllocationMap::remove(std::int64_t);
