// Source exposure: mixed (sibling decompilation code; CrashLogger PDB names; community declarations; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; SpellData::operator new, SpellData::operator delete adapted in part from the sibling body cited below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:28 and :32 SpellData::operator new, SpellData::operator delete (operatornew, operatordelete in the origin check; CC0-1.0)
// Adapted bodies: SpellData::operator new, SpellData::operator delete
// TESSpellList: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, SpellItem, TESLevSpell, TESShout: STANDIN EXE_RTTI; type names from the dynamic_cast descriptors in the image; only the members the compared code uses are declared
// TESSpellList::AddForm, AddSpell, AddLevSpell, AddShout, g_spellListTlsBypass: GUESS(low)
// SpellData, spells, levSpells, shouts, numSpells, numlevSpells, numShouts, actorEffects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, a_size, a_memory, a_form, a_spell, a_lev, a_shout: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

extern __declspec(thread) bool g_spellListTlsBypass;  // tls:0x5D8

class TESForm
{
public:
    virtual ~TESForm();
};

class SpellItem : public TESForm
{
public:
    virtual ~SpellItem();
};

class TESLevSpell : public TESForm
{
public:
    virtual ~TESLevSpell();
};

class TESShout : public TESForm
{
public:
    virtual ~TESShout();
};

class TESSpellList
{
public:
    // The spells of an actor base, in three arrays with their sizes.
    struct SpellData
    {
        SpellData() : spells(nullptr), levSpells(nullptr), shouts(nullptr), numSpells(0), numlevSpells(0), numShouts(0) {}

        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
        static void  operator delete(void* a_memory) { MemoryManager::Instance().Deallocate(a_memory, false); }

        SpellItem**   spells;        // 00
        TESLevSpell** levSpells;     // 08
        TESShout**    shouts;        // 10
        std::uint32_t numSpells;     // 18
        std::uint32_t numlevSpells;  // 1C
        std::uint32_t numShouts;     // 20
    };

    bool AddForm(TESForm* a_form);           // compared: 0x1f1ab0
    bool AddSpell(SpellItem* a_spell);       // compared: 0x1f1530
    bool AddLevSpell(TESLevSpell* a_lev);    // 0x1f1740
    bool AddShout(TESShout* a_shout);        // 0x1f18e0

    void*      unk00;         // 00
    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList::SpellData) == 0x28, "TESSpellList::SpellData size");
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");
