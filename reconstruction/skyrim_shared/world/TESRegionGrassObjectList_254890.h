// Source exposure: mixed (the executable's RTTI; community declarations; CrashLogger PDB names; sibling-build symbol names; sibling game-code declarations; through TESRegionDataList_251000.h, a location in the f4_decomp sibling, only named by the origin check; the pinned image listing).
// Code origin: written from the pinned image listing; the list type comes from the included TESRegionDataList_251000.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header; the list helpers are in the included header, which names their source
// BSSimpleList: from skyrim_shared/world/TESRegionDataList_251000.h, labelled there
// TESRegionGrassObject: STANDIN EXE_RTTI; reduced to the slots up to the ones the lists call
// Slot01, Slot02, Slot03: GUESS(low); virtual slots whose names are unknown, the last two return the two forms of the object
// TESForm, TESForm::formID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the form number is declared
// unk00: GUESS(low)
// TESRegionGrassObjectList: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bOwnsTESRegionGrassObjectMemory, iCount: SYMBOLS(fo4-pdb); the names the merged skyrim_shared/world/TESRegionGrassObjectList_2545b0.h uses
// TESRegionGrassObjectList::Function254890, TESRegionGrassObjectList::Function2549f0, TESRegionGrassObjectList::Function254c30: GUESS(low); placeholder names, the owner follows from the layout and from the node release it shares with the destructor of the class
// a_grassObject, a_formID, a_otherFormID, sought, listed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESRegionDataList_251000.h"

class TESForm
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};
static_assert(offsetof(TESForm, formID) == 0x14, "formID offset");

class TESRegionGrassObject
{
public:
    virtual ~TESRegionGrassObject();  // 00
    virtual void     Slot01();        // 01
    virtual TESForm* Slot02() const;  // 02
    virtual TESForm* Slot03() const;  // 03
};

class TESRegionGrassObjectList : public BSSimpleList<TESRegionGrassObject*>
{
public:
    virtual ~TESRegionGrassObjectList();  // 00

    // Presumably finds the object with these two form numbers; a negative second number stands for no second form.
    TESRegionGrassObject* Function254c30(std::int32_t a_formID, std::int32_t a_otherFormID);  // callee at 0x254c30

    bool Function254890(TESRegionGrassObject* a_grassObject);               // compared: 0x254890
    bool Function2549f0(std::int32_t a_formID, std::int32_t a_otherFormID);  // compared: 0x2549f0

    bool          bOwnsTESRegionGrassObjectMemory;  // 18
    std::uint32_t iCount;                           // 1C
};
static_assert(offsetof(TESRegionGrassObjectList, m_item) == 0x8, "TESRegionGrassObjectList first node offset");
static_assert(offsetof(TESRegionGrassObjectList, bOwnsTESRegionGrassObjectMemory) == 0x18, "bOwnsTESRegionGrassObjectMemory offset");
static_assert(offsetof(TESRegionGrassObjectList, iCount) == 0x1C, "iCount offset");
static_assert(sizeof(TESRegionGrassObjectList) == 0x20, "TESRegionGrassObjectList size");
