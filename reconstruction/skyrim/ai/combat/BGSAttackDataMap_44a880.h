// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTScatterTable.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; BGSAttackData::operator new adapted in part from the sibling body cited below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_9_o2.cpp:129 (similar body: Iterator::operator++, CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:287 BGSAttackData::operator new (operatornew in the origin check; CC0-1.0)
// Adapted bodies: BGSAttackData::operator new
// TESRace, SpellItem, BGSKeyword, AttackData, damageMult, attackChance, attackSpell, attackAngle, strikeAngle, staggerOffset, attackType, knockDown, recoveryTime, staminaMult, BGSAttackData, event, BGSAttackDataMap, attackDataMap, defaultDataRace, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Iterator, entry, Begin, SetAt, Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// found, it, previous, unk10, unk34, a_rhs, a_size, AttackDataTableTraits, AttackDataTable, last, FindUsed, a_first, a_last, End, a_key, a_value, a_other: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstdint>
#include <cstring>

#include "../../../bscore/BSTScatterTable.h"
#include "../../../gamebryo/nimain/NiPointer_4cb130.h"

class TESRace;
class SpellItem;
class BGSKeyword;

struct AttackData
{
    float         damageMult;     // 00
    float         attackChance;   // 04
    SpellItem*    attackSpell;    // 08
    std::uint32_t flags;          // 10
    float         attackAngle;    // 14
    float         strikeAngle;    // 18
    float         staggerOffset;  // 1C
    BGSKeyword*   attackType;     // 20
    float         knockDown;      // 28
    float         recoveryTime;   // 2C
    float         staminaMult;    // 30
    std::uint32_t unk34;          // 34
};
static_assert(sizeof(AttackData) == 0x38, "AttackData size");

// One attack of a race or an actor: the animation event that starts it, and its numbers.
class BGSAttackData : public NiRefObject
{
public:
    BGSAttackData();  // callee at 0x449d80
    ~BGSAttackData() override;

    BGSAttackData& operator=(const BGSAttackData& a_rhs)
    {
        event.Copy(a_rhs.event);
        memcpy_s(&data, sizeof(data), &a_rhs.data, sizeof(a_rhs.data));
        return *this;
    }

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSFixedString event;  // 10
    AttackData    data;   // 18
};
static_assert(sizeof(BGSAttackData) == 0x50, "BGSAttackData size");

struct AttackDataTableTraits
{
    typedef BSFixedString                                KeyType;
    typedef NiPointer<BGSAttackData>                     ValueType;
    typedef ScatterTableEntry<KeyType, ValueType>        EntryType;
    typedef ScatterTableCRCHash<KeyType>                 HashPolicy;
    typedef ScatterTableHeapStorage<EntryType>           StorageType;
};

// The attacks by event name.
class AttackDataTable : public BSTScatterTable<AttackDataTableTraits>
{
public:
    // A place in the table that holds an attack, or the end of the table.
    struct Iterator
    {
        Iterator() : entry(nullptr), last(nullptr) {}

        Iterator& operator++()
        {
            do {
                ++entry;
            } while (entry < last && !entry->pNext);
            return *this;
        }

        EntryType* entry;  // 00
        EntryType* last;   // 08
    };

    // The first place in use from a_first on; a_last without one.
    static EntryType* FindUsed(EntryType* a_first, EntryType* a_last)
    {
        bool       found = false;
        EntryType* entry = a_first;
        while (!found && entry < a_last) {
            if (entry->pNext) {
                found = true;
            } else {
                ++entry;
            }
        }
        return entry;
    }

    EntryType* End() const { return kStorage.pTable ? kStorage.pTable + uiSize : nullptr; }

    Iterator Begin() const
    {
        Iterator it;
        if (kStorage.pTable) {
            it.last = kStorage.pTable + uiSize;
            it.entry = FindUsed(kStorage.pTable, it.last);
        }
        return it;
    }

    void SetAt(const BSFixedString& a_key, const NiPointer<BGSAttackData>& a_value)
    {
        NoOpPreviousValueFunctor previous;
        SetAtImpl(a_key, a_value, previous);
    }
};

// The attacks of a race.
class BGSAttackDataMap : public NiRefObject
{
public:
    void Clear();                         // callee at 0x44a110
    void Copy(const BGSAttackDataMap* a_other);  // compared: 0x44a880

private:
    std::uint64_t   unk10;            // 10, the first word of the map; the shared BSTScatterTable begins behind it
    AttackDataTable attackDataMap;    // 18
    TESRace*        defaultDataRace;  // 40
};
static_assert(sizeof(BGSAttackDataMap) == 0x48, "BGSAttackDataMap size");
