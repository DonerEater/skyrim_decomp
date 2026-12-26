// Source exposure: mixed (the pinned image listing; community headers; the FNV and Fallout 3 siblings; the anonymous Fallout 4 sibling through the form of the iterator in bsshader/ShadowSceneNode_Pool.h).
// Code origin: original reconstruction written from the pinned image listing, except the adapted bodies named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: GetParentWorld and GetParentUseFlag follow momusdigital/fnv_decomp@2b07cb3e and momusdigital/f3_decomp@f5bac1b5 src/fallout_shared/tesworldspace.cpp (CC0-1.0); the constructors and the destructor of WorldSpaceIterator310d90 follow BSTArrayIterator in bsshader/ShadowSceneNode_Pool.h (fo4-private@1b765c70, author-permission).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:80
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout_shared/tesworldspace.cpp:28
// TESWorldSpace, TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESWorldSpace::persistentCell, TESWorldSpace::parentUseFlags, TESWorldSpace::parentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the reference type, forward declaration only
// TESObjectCELL::Function2c1720, TESObjectCELL::Function2c1800: GUESS(low); named as in TESObjectCELL_2c1720.h and TESObjectCELL_2c1800.h, whose cells differ
// TESWorldSpace::Function310d90, TESWorldSpace::Function310ea0: GUESS(low)
// TESWorldSpace::PARENT_USE_FLAG, TESWorldSpace::PU_MAP, TESWorldSpace::GetParentUseFlag, TESWorldSpace::GetParentWorld: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in TESWorldSpace_30de30.h, here for the map data
// a_index, a_flag: GUESS(low)
// WorldSpaceIterator310d90: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the form of BSTArrayIterator in bsshader/ShadowSceneNode_Pool.h
// DataHandler310d90, entry, a_entry, a_other, WorldSpaceArray310d90, begin, end, data, capacity, unk0C, size, unk14, worldSpaces, g_dataHandler219ded8: STANDIN GUESS(low); the list of all worldspaces in the data handler
// unk000, unk090, unk0A4, a_ref, a_member, a_onlyThis, dataHandler, it, world: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

class TESObjectCELL
{
public:
    void Function2c1720(TESObjectREFR* a_member);  // callee at 0x2c1720
    void Function2c1800(TESObjectREFR* a_member);  // callee at 0x2c1800
};

class TESWorldSpace
{
public:
    // Hands a_ref to the cell that holds the persistent references of this worldspace, and to those of all worldspaces
    // that share it. With a_onlyThis the search neither goes up to the parent nor on to the others.
    void Function310d90(TESObjectREFR* a_ref, bool a_onlyThis);
    void Function310ea0(TESObjectREFR* a_ref, bool a_onlyThis);

    // Bit indices into parentUseFlags.
    enum PARENT_USE_FLAG
    {
        PU_MAP = 2
    };

    // True when this world takes the given data from its parent.
    bool GetParentUseFlag(PARENT_USE_FLAG a_index) const
    {
        const std::uint16_t mask = static_cast<std::uint16_t>(1u << a_index);
        return (parentUseFlags & mask) != 0;
    }

    // The parent world, or null when the parent is not used for the given data.
    TESWorldSpace* GetParentWorld(PARENT_USE_FLAG a_flag) const
    {
        if (parentWorld && !GetParentUseFlag(a_flag)) {
            return nullptr;
        }
        return parentWorld;
    }

    std::uint8_t   unk000[0x88];     // 000
    TESObjectCELL* persistentCell;   // 088
    std::uint8_t   unk090[0x12];     // 090
    std::uint16_t  parentUseFlags;   // 0A2
    std::uint8_t   unk0A4[0xB4];     // 0A4
    TESWorldSpace* parentWorld;      // 158
};
static_assert(offsetof(TESWorldSpace, persistentCell) == 0x88, "TESWorldSpace::persistentCell offset");
static_assert(offsetof(TESWorldSpace, parentUseFlags) == 0xA2, "TESWorldSpace::parentUseFlags offset");
static_assert(offsetof(TESWorldSpace, parentWorld) == 0x158, "TESWorldSpace::parentWorld offset");

// Points at one entry of the list of worldspaces. Its own copy constructor and empty destructor are written as in the
// iterator of BSTArray that bsshader/ShadowSceneNode_Pool.h declares; guess: the list here is such an array.
class WorldSpaceIterator310d90
{
public:
    WorldSpaceIterator310d90(TESWorldSpace** a_entry) : entry(a_entry) {}
    WorldSpaceIterator310d90(const WorldSpaceIterator310d90& a_other) : entry(a_other.entry) {}
    ~WorldSpaceIterator310d90() {}

    TESWorldSpace* operator*() const { return *entry; }

    WorldSpaceIterator310d90& operator++()
    {
        ++entry;
        return *this;
    }

    bool operator!=(WorldSpaceIterator310d90 a_other) const { return entry != a_other.entry; }

    TESWorldSpace** entry;  // 00
};

struct WorldSpaceArray310d90
{
    WorldSpaceIterator310d90 begin() const { return WorldSpaceIterator310d90(size == 0 ? nullptr : data); }
    WorldSpaceIterator310d90 end() const { return WorldSpaceIterator310d90(size == 0 ? nullptr : data + size); }

    TESWorldSpace** data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    std::uint32_t   size;      // 10
    std::uint32_t   unk14;     // 14
};
static_assert(sizeof(WorldSpaceArray310d90) == 0x18, "WorldSpaceArray310d90 size");

// The game data, seen only as far as the list of worldspaces.
struct DataHandler310d90
{
    std::uint8_t          unk000[0x6B8];  // 000
    WorldSpaceArray310d90 worldSpaces;    // 6B8
};
static_assert(offsetof(DataHandler310d90, worldSpaces) == 0x6B8, "DataHandler310d90::worldSpaces offset");

extern DataHandler310d90* g_dataHandler219ded8;  // data at 0x219ded8
