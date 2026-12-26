// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Ownedff9de0, Ownedff9de0::unk00, OwnedObject, Part5350d0, Part5350d0::unk00, SingletonSlot21a3700: GUESS(low) STANDIN
// BGSStoryManager::unk08, BGSStoryManager::unk20, BGSStoryManager::unk28, BGSStoryManager::unk48, BGSStoryManager::unk50, BGSStoryManager::unk58, BGSStoryManager::root, BGSStoryManager::unk18: GUESS(low); offsets from the image, purposes unknown
// BGSStoryManager, BGSStoryManagerBranchNode: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// g_instance21a3700: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// An object its holder deletes; only the size is known.
class Ownedff9de0
{
public:
    ~Ownedff9de0();  // callee at 0xff9de0

    std::uint8_t unk00[0x58];  // 00
};
static_assert(sizeof(Ownedff9de0) == 0x58, "the size the holder frees");

// An object its holder deletes through the virtual destructor.
class OwnedObject
{
public:
    virtual ~OwnedObject();  // 00
};

// A member destroyed out of line; only its first word is declared.
class Part5350d0
{
public:
    ~Part5350d0();  // callee at 0x5350d0

    std::uint64_t unk00;  // 00
};

extern void* g_instance21a3700;  // cleared when the object goes away

// Empties the global slot of a one-instance class (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot21a3700
{
public:
    ~SingletonSlot21a3700() { g_instance21a3700 = nullptr; }
};

class BGSStoryManagerBranchNode;

class BGSStoryManager : public SingletonSlot21a3700
{
public:
    virtual ~BGSStoryManager();

    std::uint8_t unk08[0x8];  // 08
    BGSStoryManagerBranchNode* root;  // 10
    std::uint8_t unk18[0x8];  // 18
    Part5350d0 unk20;  // 20
    std::uint8_t unk28[0x20];  // 28
    OwnedObject* unk48;  // 48
    std::uint8_t unk50[0x8];  // 50
    Ownedff9de0* unk58;  // 58
};
static_assert(sizeof(BGSStoryManager) == 0x60, "the size its deleting destructor passes to the delete");
