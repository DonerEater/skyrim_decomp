// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x613570 BGSSaveLoadChangesMap::AddChangeFlags
// CI hash: 0x613570 ?AddChangeFlags@BGSSaveLoadChangesMap@@QEAAXIUBGSChangeFlags@@@Z
// 0x6136a0 BGSSaveLoadChangesMap::SetChangeFlags
// CI hash: 0x6136a0 ?SetChangeFlags@BGSSaveLoadChangesMap@@QEAAXIUBGSChangeFlags@@@Z
// 0x613900 BGSSaveLoadChangesMap::RemoveChangeFlags
// CI hash: 0x613900 ?RemoveChangeFlags@BGSSaveLoadChangesMap@@QEAA_NIUBGSChangeFlags@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_f4.cpp:595
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_o2.cpp:248
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_f4.cpp:868
// Adapted bodies: the steps of AddChangeFlags, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_f4.cpp:595; the steps of SetChangeFlags, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_o2.cpp:248; the steps of RemoveChangeFlags, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_8_f4.cpp:868 (CC0-1.0)
#include "BGSSaveLoadChangesMap_613570.h"

// The game's form database.
class TESDataHandler
{
public:
    bool IsTemporaryFormID(std::uint32_t auiFormID);  // callee at 0x1c3680
};
extern TESDataHandler* g_dataHandler219ded8;  // rva: 0x219ded8

// Marks more parts of the form as changed. A form that already has saved bytes is left alone.
void BGSSaveLoadChangesMap::AddChangeFlags(std::uint32_t auiFormID, BGSChangeFlags aFlags)
{
    const AutoMemContext kContext(kContextSaveLoad);
    const BSWriteLockGuard kGuard(lock);

    BGSFormChanges kData;
    std::uint32_t uiOldFlags = 0;
    if (changes.table.Find(auiFormID, kData)) {
        if (kData.savedData.buffer) {
            return;
        }
        uiOldFlags = kData.changeFlags.bits;
    }
    kData.changeFlags.bits = uiOldFlags | aFlags.bits;
    changes.table.Insert(auiFormID, kData);
}

// Replaces the form's change flags. Saved bytes that the form already has are kept.
void BGSSaveLoadChangesMap::SetChangeFlags(std::uint32_t auiFormID, BGSChangeFlags aFlags)
{
    const AutoMemContext kContext(kContextSaveLoad);
    const BSWriteLockGuard kGuard(lock);

    BGSFormChanges kData;
    changes.table.Find(auiFormID, kData);
    kData.changeFlags = aFlags;
    changes.table.Insert(auiFormID, kData);
}

// Clears some of the form's change flags. A form without any flags left is taken out of the map, unless the form
// database has a say in its number. Changes that hold saved bytes stay as they are. Tells whether the form was taken out.
bool BGSSaveLoadChangesMap::RemoveChangeFlags(std::uint32_t auiFormID, BGSChangeFlags aFlags)
{
    const std::uint32_t uiFormID = auiFormID;
    const BSWriteLockGuard kGuard(lock);

    bool bRemoved = false;
    if (const auto* const pEntry = changes.table.Get(uiFormID)) {
        BGSFormChanges kChanges;
        kChanges = pEntry->Value;
        if (!kChanges.savedData.buffer) {
            kChanges.changeFlags.bits &= ~aFlags.bits;
            if (kChanges.changeFlags.bits == 0 && !g_dataHandler219ded8->IsTemporaryFormID(uiFormID)) {
                bRemoved = true;
                if (changes.Remove(auiFormID, kChanges)) {
                    kChanges.savedData.Free();
                }
            } else {
                changes.table.Insert(auiFormID, kChanges);
            }
        }
    }
    return bRemoved;
}
