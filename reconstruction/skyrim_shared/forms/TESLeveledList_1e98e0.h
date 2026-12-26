// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CALCED_OBJECT::CALCED_OBJECT follows the cited sibling unit (CC0-1.0); the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:395
// TESLeveledList, CALCED_OBJECT, ContainerItemExtra, owner, conditional, healthMult, form, count, containerItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); count has 16 bits there, the addition compared here has 32
// TESLeveledList::AddCalcedObject, arCont, apObject, aiCount, apExtra: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContainerItemExtra::IsDefault, Compare, Copy, apOther: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ContainerItemExtra::ContainerItemExtra: CRASHLOGGER_PDB(59818@2026.10.24)
// unk0C, unk14: GUESS(low)
// entries, chanceNone, llFlags, numEntries, unk13, unk18, chanceGlobal, InitializeDataComponent, ClearDataComponent, CopyComponent, GetChanceNone, GetMultCalc, GetLevDifferenceMax, GetCanContainFormsOfType, a_rhs, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); entries is kept as a bare pointer
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140480260.cpp:362 (the declarations of the next line)
// CalculateCurrentFormListForRef, AddToExtraDataList, extraList, list, object: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_ref: GUESS(low)
// ExtraDataList, TESGlobal, LEVELED_OBJECT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_301750.h"
#include "TESBoundObject_2ffd70.h"

class ExtraDataList;
class TESGlobal;
struct LEVELED_OBJECT;

// The owner, the owner's condition and the condition of an item in a container.
struct ContainerItemExtra
{
    ContainerItemExtra();  // callee at 0x155d10

    void AddToExtraDataList(ExtraDataList* extraList, TESBoundObject* object) const;  // callee at 0x156060
    bool Compare(const ContainerItemExtra* apOther) const;                            // callee at 0x155ea0, true when the two differ
    void Copy(const ContainerItemExtra* apOther);                                     // callee at 0x155ed0
    bool IsDefault() const;                                                           // callee at 0x155ef0

    TESForm* owner;        // 00
    void*    conditional;  // 08
    float    healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

// One object a leveled list came up with, and how many of it.
struct CALCED_OBJECT
{
    CALCED_OBJECT() : form(nullptr), count(0) {}

    TESBoundObject*    form;           // 00
    std::int32_t       count;          // 08
    std::uint32_t      unk0C;          // 0C
    ContainerItemExtra containerItem;  // 10
};
static_assert(sizeof(CALCED_OBJECT) == 0x28, "CALCED_OBJECT size");

// A list of things to pick from by level.
class TESLeveledList : public BaseFormComponent
{
public:
    ~TESLeveledList() override;                                            // 00
    void InitializeDataComponent() override;                               // 01
    void ClearDataComponent() override;                                    // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;                 // 03
    virtual std::uint8_t GetChanceNone();                                  // 04
    virtual bool         GetMultCalc();                                    // 05
    virtual std::int32_t GetLevDifferenceMax();                            // 06
    virtual bool         GetCanContainFormsOfType(FormType a_type) const;  // 07

    static void AddCalcedObject(BSScrapArray<CALCED_OBJECT>& arCont, TESBoundObject* apObject, std::int32_t aiCount, const ContainerItemExtra* apExtra);  // compared: 0x1e98e0

    void CalculateCurrentFormListForRef(TESObjectREFR* a_ref, BSScrapArray<CALCED_OBJECT>& list);  // callee at 0x1e9530

    LEVELED_OBJECT* entries;       // 08
    std::int8_t     chanceNone;    // 10
    std::uint8_t    llFlags;       // 11
    std::uint8_t    numEntries;    // 12
    std::uint8_t    unk13;         // 13
    std::uint32_t   unk14;         // 14
    void*           unk18;         // 18
    TESGlobal*      chanceGlobal;  // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");
