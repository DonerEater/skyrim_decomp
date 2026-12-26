// Source exposure: mixed (the pinned image listing; community declarations; through BSTScatterTable.h, sibling game-code names, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter_758e70: EXE_RTTI STANDIN; a view of PlayerCharacter with only the table of bounties
// SetCrimeGoldValue, ClearAllCrimeGold, crimeGoldMap, TESFaction, a_faction, a_violent, a_amount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CrimeGoldStruct, violentCur, nonViolentCur, nonViolentInfamy, violentInfamy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); floats there, whole numbers in the listing
// CrimeGoldTraits, CrimeGoldTable, Find, SetAt, CrimeGoldEvent, CrimeGoldEventSource, SendEvent, GetCrimeGoldEventSource, SendCrimeGoldEvent: GUESS(low)
// faction, currentGold, earlierGold, a_key, a_value, a_event, a_crimeGold, a_earlierGold, hash, entry, noPrevious, unk000: GUESS(low)
// KeyType, ValueType, EntryType, HashPolicy, StorageType, HashKey, NoOpPreviousValueFunctor: from bscore/BSTScatterTable.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTScatterTable.h"

class TESFaction;

// What the player owes a faction, and all that the player ever came to owe it.
struct CrimeGoldStruct
{
    CrimeGoldStruct() : violentCur(0), nonViolentCur(0), nonViolentInfamy(0), violentInfamy(0) {}

    std::uint32_t violentCur;        // 00
    std::uint32_t nonViolentCur;     // 04
    std::uint32_t nonViolentInfamy;  // 08
    std::uint32_t violentInfamy;     // 0C
};
static_assert(sizeof(CrimeGoldStruct) == 0x10, "CrimeGoldStruct size");

// Hashes the address of the faction.
inline void HashKey(std::uint32_t& a_crc, TESFaction* const& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<std::uint64_t>(a_key));
}

// The merged ScatterTableTraits_7664b0 stands for the same table, with a number for the key and an unknown value.
struct CrimeGoldTraits
{
    typedef TESFaction*                            KeyType;
    typedef CrimeGoldStruct                        ValueType;
    typedef ScatterTableEntry<KeyType, ValueType>  EntryType;
    typedef ScatterTableCRCHash<KeyType>           HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>     StorageType;
};

class CrimeGoldTable : public BSTScatterTable<CrimeGoldTraits>
{
public:
    // Copies the value of a_key to a_value; false, and no copy, when there is none.
    bool Find(TESFaction* const& a_key, CrimeGoldStruct& a_value) const
    {
        const std::uint32_t hash = HashOf(a_key);
        if (kStorage.pTable) {
            const EntryType* entry = &kStorage.pTable[hash & (uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key == a_key) {
                        a_value = entry->Value;
                        return true;
                    }
                    entry = entry->pNext;
                } while (entry != pSentinel);
            }
        }
        return false;
    }

    // Stores a_value under a_key.
    bool SetAt(TESFaction* const& a_key, const CrimeGoldStruct& a_value)
    {
        NoOpPreviousValueFunctor noPrevious;
        return SetAtImpl(a_key, a_value, noPrevious);
    }
};
static_assert(sizeof(CrimeGoldTable) == 0x28, "CrimeGoldTable size");

// guess: tells that the player's bounty with a faction has changed.
struct CrimeGoldEvent
{
    TESFaction*   faction;      // 00
    std::uint32_t currentGold;  // 08
    std::uint32_t earlierGold;  // 0C
};
static_assert(sizeof(CrimeGoldEvent) == 0x10, "CrimeGoldEvent size");

class CrimeGoldEventSource
{
public:
    // callee at 0x76b6d0, which the merged BSTEventSource<Event_76b6d0> holds
    void SendEvent(const CrimeGoldEvent* a_event);
};

// callee at 0x76e8e0, which the merged GetEventSource<UnnamedEvent<0x76e8e0>> holds
CrimeGoldEventSource* GetCrimeGoldEventSource();

// Tells every listener what the player owes a faction now, and what it was before.
inline void SendCrimeGoldEvent(TESFaction* a_faction, const CrimeGoldStruct& a_crimeGold, std::uint32_t a_earlierGold)
{
    const CrimeGoldEvent event = { a_faction, a_crimeGold.violentCur + a_crimeGold.nonViolentCur, a_earlierGold };
    GetCrimeGoldEventSource()->SendEvent(&event);
}

class PlayerCharacter_758e70
{
public:
    void SetCrimeGoldValue(TESFaction* a_faction, bool a_violent, std::uint32_t a_amount);  // B5, compared: 0x758e70
    void ClearAllCrimeGold(TESFaction* a_faction);                                         // 12D, compared: 0x759aa0

    // The map begins at 3F0, as in the merged PlayerCharacter_7591a0.h; the table class used here leaves out its first eight bytes.
    // The community header has the map at 3E8.
    std::uint8_t   unk000[0x3F8];  // 000
    CrimeGoldTable crimeGoldMap;   // 3F8
};
static_assert(offsetof(PlayerCharacter_758e70, crimeGoldMap) == 0x3F8, "crimeGoldMap offset");
