// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; Fallout 4 PDB names; sibling game-code names, through the included headers).
// Code origin: written from the pinned image listing; the search follows CreatorRegistry::Find in the merged unmapped/support/StoredObjectLoader_79adb0.h; the table comes from skyrim_shared/refs/AutoRegisterCreator_a46f0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FindCreator, after CreatorRegistry::Find in the merged unmapped/support/StoredObjectLoader_79adb0.h
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// IAIWorldLocation: EXE_RTTI STANDIN; declared again because the merged skyrim/ai/IAIWorldLocation.h and BGSPackageDataLocationWrapper_44e3c0.h stop before the slot used here
// Clone: GUESS(low); the name the merged BGSPackageDataLocationWrapper_44e3c0.h gives slot 0x01
// IAIWorldLocation::Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, GetTypeName: GUESS(low); virtual slots whose names are unknown, the last one named after its use
// BGSAIWorldLocationFactory: EXE_RTTI STANDIN; the merged header of the class has no storage; declared again for that reason
// ReleaseLocation450980, a_location: GUESS(low); the name and the signature of the merged skyrim/ai/BGSPackageDataLocationWrapper_4507e0.h
// HashKeyce25f0, hashOut, key: GUESS(low); declared as in the merged bsinput/BSInputDevice_d6eeb0.h
// FindCreator, Factory, Entries, a_map, a_name, entry, hash, creator, factories: GUESS(low)
// EntryType, Key, Value, pNext, uiSize: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; through the included header
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/refs/AutoRegisterCreator_a46f0.h"

void HashKeyce25f0(std::uint32_t* hashOut, const void* key);  // callee at 0xce25f0

// Finds the creator that is registered under a name, or returns null.
template <class Factory, unsigned int Entries>
inline Factory* FindCreator(const CreatorMap_a46f0<BSFixedString, Factory, Entries>& a_map, const BSFixedString& a_name)
{
    typedef typename CreatorMap_a46f0<BSFixedString, Factory, Entries>::TableType::EntryType EntryType;

    std::uint32_t hash;
    HashKeyce25f0(&hash, a_name.value);
    if (a_map.table.pTable) {
        const EntryType* entry = &a_map.table.pTable[hash & (a_map.table.uiSize - 1)];
        if (entry->pNext) {
            do {
                if (entry->Key.value == a_name.value) {
                    return entry->Value;
                }
                entry = entry->pNext;
            } while (entry != a_map.table.pSentinel);
        }
    }
    return nullptr;
}

// A location a package can name.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();                       // 00
    virtual const IAIWorldLocation* Clone() const;     // 01
    virtual void                 Slot02();             // 02
    virtual void                 Slot03();             // 03
    virtual void                 Slot04();             // 04
    virtual void                 Slot05();             // 05
    virtual void                 Slot06();             // 06
    virtual void                 Slot07();             // 07
    virtual void                 Slot08();             // 08
    virtual void                 Slot09();             // 09
    virtual void                 Slot0A();             // 0A
    virtual void                 Slot0B();             // 0B
    virtual void                 Slot0C();             // 0C
    virtual void                 Slot0D();             // 0D
    virtual void                 Slot0E();             // 0E
    virtual void                 Slot0F();             // 0F
    virtual void                 Slot10();             // 10
    virtual void                 Slot11();             // 11
    virtual void                 Slot12();             // 12
    virtual const BSFixedString& GetTypeName() const;  // 13, the name the creator of this kind is registered under
};

// The creators of locations by name, with room for 16 entries.
class BGSAIWorldLocationFactory
{
public:
    CreatorMap_a46f0<BSFixedString, IBSTCreator<IAIWorldLocation>, 16> factories;  // 000
};
static_assert(sizeof(BGSAIWorldLocationFactory) == 0x1A8, "BGSAIWorldLocationFactory size");

// Gives a location back to the creator of its kind; does nothing for null.
void ReleaseLocation450980(IAIWorldLocation* a_location);  // compared: 0x450980
