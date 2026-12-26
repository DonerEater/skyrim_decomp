// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names; sibling sources; solved units of this project).
// Code origin: drafted from the pinned image listing, except the table walk, which is adapted from the cited sibling file
// Adapted bodies: EditorIdLocationTable::GetAtImpl and GetAt, from f4g_1400c9ad0.cpp:195 and :234 (one walk that shows the value to a functor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ced1d0.cpp:115 (EditorIdLocationMap)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400c9ad0.cpp:234 (GetAt; FindEntry from line 195)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager: STANDIN EXE_RTTI
// LookupByEditorID, BGSSaveLoadFileEntry, BGSSaveLoadFileEntry::PopulateFileEntryData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSaveDataEvent, BSSystemEvent, BGSSaveLoadManagerEvent, RaceSexMenuEvent, RaceSexMenuEvent::NameChangedEvent: EXE_RTTI
// BGSSaveLoadFileEntry::fileName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadManager::EditorIdLocationMap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetAt, arKey, arOut, pEntry, bFound, uiHash: GUESS(low); spelled as in the table base of the cited f4g_1400c9ad0.cpp
// GetAtImpl, Contains: GUESS(low)
// BGSSaveLoadManager::Function629600, a_save, a_entry, editorID, IsEmptyeb1270, MoveAssigneb1250, a_string, a_rhs, SetShownName, a_name, a_text, g_emptyText1b58020, TextOrEmpty, Owner159af30, Function159af30, BGSSaveLoadFileEntry::shownName, unk08, unk10, unk070, EditorIdLocationTable, SetAt, arValue, arFunctor, ignore, copy, previous: GUESS(low)
// Partial views: only what the compared function reads is declared.
// TESForm: from bsscript/Actor_6c5220.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"
#include "../../leaves/BSTEventSource.h"
#include "../../unmapped/support/ScatterTable_62b560.h"

class BSSaveDataEvent;
class BSSystemEvent;
struct BGSSaveLoadManagerEvent;
struct RaceSexMenuEvent
{
    struct NameChangedEvent;
};

TESForm* LookupByEditorID(const char* editorID);  // callee at 0x1e5a30

// The next two are operations of BSFixedString which the shared bscore/BSFixedString.h does not declare.
// guess: whether a string is empty.
bool IsEmptyeb1270(const BSFixedString& a_text);  // callee at 0xeb1270
extern const char g_emptyText1b58020[];           // rva: 0x1b58020

// The move assignment BSFixedString::operator=(BSFixedString&&): the two strings change places.
BSFixedString& MoveAssigneb1250(BSFixedString& a_string, BSFixedString&& a_rhs);  // callee at 0xeb1250

// The text of a string, or the empty text while it has none.
inline const char* TextOrEmpty(const BSFixedString& a_text) { return a_text.value ? a_text.value : g_emptyText1b58020; }

// guess: a record of the save system that holds the editor ID of the player's place at 0x130.
class Owner159af30
{
public:
    const BSFixedString& Function159af30() const;  // callee at 0x159af30
};

class BGSSaveLoadFileEntry
{
public:
    void PopulateFileEntryData();  // callee at 0x6149f0

    // Gives the entry the name of a place.
    void SetShownName(const char* a_name) { MoveAssigneb1250(shownName, BSFixedString(a_name)); }

    BSFixedString fileName;  // 00
    std::uint64_t unk08;     // 08
    std::uint64_t unk10;     // 10
    BSFixedString shownName;  // 18
};

// The table from an editor ID to the name of a location, with the look-ups this unit needs.
class EditorIdLocationTable : public ScatterTable_62b560
{
public:
    // Shows the value of a key to a functor; false when the key is not stored.
    template <class F>
    bool GetAtImpl(const BSFixedString& arKey, F& arFunctor) const
    {
        const std::uint32_t uiHash = HashOf_62b560(arKey);
        bool bFound = false;
        if (Entries()) {
            const Entry_62b560* pEntry = &Entries()[uiHash & (uiSize - 1)];
            if (pEntry->pNext) {
                do {
                    if (pEntry->Pair.Key.value == arKey.value) {
                        arFunctor(pEntry->Pair.Value);
                        bFound = true;
                        break;
                    }
                    pEntry = pEntry->pNext;
                } while (pEntry != Sentinel());
            }
        }
        return bFound;
    }

    // Tells whether the key is stored.
    bool Contains(const BSFixedString& arKey) const
    {
        const auto ignore = [](const BSFixedString&) {};
        return GetAtImpl(arKey, ignore);
    }

    // Copies out the value of a key; false when it is not stored.
    bool GetAt(const BSFixedString& arKey, BSFixedString& arOut) const
    {
        const auto copy = [&arOut](const BSFixedString& arValue) { arOut.Copy(arValue); };
        return GetAtImpl(arKey, copy);
    }

    // Stores the value under the key.
    bool SetAt(const BSFixedString& arKey, const BSFixedString& arValue)
    {
        NoOpPreviousValueFunctor_62b560 previous;
        return SetAtImpl(arKey, arValue, previous);
    }
};

// Partial view: the members before the map are not used here.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 000
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 008
    public BSTEventSink<BSSystemEvent>,                       // 010
    public BSTEventSource<BGSSaveLoadManagerEvent>            // 018
{
public:
    void Function629600(const Owner159af30* a_save, BGSSaveLoadFileEntry* a_entry);  // compared: 0x629600

    std::uint64_t unk070[7];                    // 070
    EditorIdLocationTable EditorIdLocationMap;  // 0A8
};
static_assert(offsetof(BGSSaveLoadManager, EditorIdLocationMap) == 0xA8, "EditorIdLocationMap offset");
