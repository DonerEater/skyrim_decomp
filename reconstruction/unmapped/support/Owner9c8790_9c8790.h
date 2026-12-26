// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of bscore/BSStorage.h, bscore/BSTArray_3aa130.h, bscore/BSTSmartPointer.h, List6b7650.h and Reference6b7650.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner9c8790, Owner9c93a0, Entry9c8790: GUESS(low) STANDIN; two objects that keep a list of the same kind of entry, whose classes are not known
// SkyrimVM_9c8790: STANDIN EXE_RTTI; the class is SkyrimVM (bsscript/SkyrimVM.h), seen only as far as its virtual machine; the pointer class of that header has no copy constructor that adds a reference, and copying an entry here has to add one
// g_skyrimVM21a36e0: GUESS(low); as the header of 0x3711f0 names it, not yet defined in this repository
// Load, LoadEntries, virtualMachine, vm, entries, unk000, unk00, unk04, unk08, a_storage, flag, read, count, loaded, i, entry: GUESS(low)
// BSStorage, BSStorage::ReadValue, BSStorageDefs, BSStorageDefs::ErrorCode, kNone: from bscore/BSStorage.h, labelled there
// List6b7650, Add, Reference6b7650: from unmapped/support/List6b7650.h and unmapped/support/Reference6b7650.h, labelled there
// BSTArrayHeapAllocator, CountedObject: from bscore/BSTArray_3aa130.h and bscore/BSTSmartPointer.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSStorage.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../bscore/BSTSmartPointer.h"
#include "List6b7650.h"
#include "Reference6b7650.h"

// The game's script machine, as far as its counted reference to the virtual machine.
class SkyrimVM_9c8790
{
public:
    std::uint8_t                   unk000[0x210];   // 000
    Reference6b7650<CountedObject> virtualMachine;  // 210
};
static_assert(offsetof(SkyrimVM_9c8790, virtualMachine) == 0x210, "SkyrimVM_9c8790::virtualMachine offset");

extern SkyrimVM_9c8790* g_skyrimVM21a36e0;

// A saved entry with a counted pointer to the virtual machine.
class Entry9c8790
{
public:
    // Takes the current virtual machine and reads the flag and the two numbers from a_storage; stops at the first one
    // that cannot be read. Returns whether all three were read.
    bool Load(BSStorage& a_storage);  // compared: 0x9cb800

    bool                           unk00 = false;  // 00
    std::uint32_t                  unk04 = 0;      // 04
    std::uint32_t                  unk08 = 0;      // 08
    Reference6b7650<CountedObject> vm;             // 10
};
static_assert(sizeof(Entry9c8790) == 0x18, "Entry9c8790 size");
static_assert(offsetof(Entry9c8790, vm) == 0x10, "Entry9c8790::vm offset");

// An object with a list of entries behind its first member.
class Owner9c8790
{
public:
    // Reads a count and then that many entries from a_storage, and appends each to the list; stops at the first one that
    // cannot be read. Returns whether everything was read.
    bool LoadEntries(BSStorage& a_storage);  // compared: 0x9c8790

    std::uint64_t                                  unk00;    // 00
    List6b7650<Entry9c8790, BSTArrayHeapAllocator> entries;  // 08
};
static_assert(offsetof(Owner9c8790, entries) == 0x8, "Owner9c8790::entries offset");

// Another object of the same form. That it is a class of its own is a guess.
class Owner9c93a0
{
public:
    // Reads a count and then that many entries from a_storage, and appends each to the list; stops at the first one that
    // cannot be read. Returns whether everything was read.
    bool LoadEntries(BSStorage& a_storage);  // compared: 0x9c93a0

    std::uint64_t                                  unk00;    // 00
    List6b7650<Entry9c8790, BSTArrayHeapAllocator> entries;  // 08
};
static_assert(offsetof(Owner9c93a0, entries) == 0x8, "Owner9c93a0::entries offset");
