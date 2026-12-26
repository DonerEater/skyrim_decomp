// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations via skyrim_shared/forms/TESForm.h and bscore/MemoryManager.h; the Fallout 3 sibling and the Fallout 4 symbol file through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESLeveledList_1ea490, BGSLoadFormData_1ea490, BGSLoadFormBuffer_1ea490, LEVELED_OBJECT_1ea490: GUESS(low) STANDIN
// entries, chanceNone, llFlags, numEntries, chanceGlobal, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk13, unk18, formID, size, uncompressedSize, form, changeFlags, oldChangeFlags, LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadGame, ReadFormID, AddScriptAddedObject, a_owner, GetForm, LookupFormByID, ClearScriptAddedObjects_1e9ff0, CreateScriptAddedObject_1e8a60, kScriptAddedChange, Function10c240, operator new[], operator delete[]: GUESS(low)
// a_size, a_ptr, a_id, a_formID, a_level, a_count, a_form, a_extra, numObjects, id, listedForm, level, count, context, object, oldObjects, newObjects, unk0C: GUESS(low)
// TESForm, BaseFormComponent, BGSLoadGameBuffer, AddChange, FormID: declared and labelled in the included skyrim_shared/forms/TESForm.h
// MemoryManager, Instance, Allocate, Deallocate: declared and labelled in the included bscore/MemoryManager.h
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/TESForm.h"
#include "unmapped/support/FreeFunction_10c240.h"

// The game's array allocation: arrays live on the engine heap.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete[](void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

struct LEVELED_OBJECT_1ea490;

TESForm* LookupFormByID(FormID a_formID);  // callee at 0x1e5860

// The record header of the form being loaded from a save.
class BGSLoadFormData_1ea490
{
public:
    TESForm* GetForm();  // callee at 0x637490

    FormID        formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
};

// The shared skyrim_shared/forms/TESForm.h folds the record header into the buffer; the image calls the header's own function.
class BGSLoadFormBuffer_1ea490 : public BGSLoadGameBuffer, public BGSLoadFormData_1ea490
{
public:
    void ReadFormID(FormID& a_id);  // callee at 0x637ab0
};
static_assert(offsetof(BGSLoadFormBuffer_1ea490, changeFlags) == 0x40, "changeFlags offset");

// The change flag of a levelled list that has objects added by scripts.
constexpr std::uint32_t kScriptAddedChange = 0x80000000;

class TESLeveledList_1ea490 : public BaseFormComponent
{
public:
    void LoadGame(BGSLoadFormBuffer_1ea490* a_buf);  // compared: 0x1ea490

    // guess: a helper of its own.
    inline void AddScriptAddedObject(TESForm* a_owner, std::uint16_t a_level, std::uint16_t a_count, TESForm* a_form);

    void ClearScriptAddedObjects_1e9ff0();  // callee at 0x1e9ff0
    LEVELED_OBJECT_1ea490* CreateScriptAddedObject_1e8a60(std::uint16_t a_level, std::uint16_t a_count, TESForm* a_form, void* a_extra);  // callee at 0x1e8a60

    void*                   entries;       // 08
    std::uint8_t            chanceNone;    // 10
    std::uint8_t            llFlags;       // 11
    std::uint8_t            numEntries;    // 12
    std::uint8_t            unk13;         // 13, guess: the number of script-added objects
    LEVELED_OBJECT_1ea490** unk18;         // 18, guess: the script-added objects
    void*                   chanceGlobal;  // 20
};
static_assert(sizeof(TESLeveledList_1ea490) == 0x28, "TESLeveledList size");
