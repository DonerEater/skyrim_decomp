// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESObjectCELL_2bf490, CellLoadedData_2bf490, RefHandle_2bf490, RefSmartPointer_2bf490: STANDIN GUESS(low)
// Function2bf490, Function2c01d0, Function2bfe20, kCellMemoryContext, unk20, unk138, unk00, unk160, a_handle, a_ref: GUESS(low)
// loadedData, skyActors: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: declared and labelled in the included skyrim_shared/forms/TESForm.h
// BSTArray: declared and labelled in the included bscore/BSTArray.h
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// TESObjectREFR_2bf490: STANDIN GUESS(low); a partial view of the reference class
// TryChangeSkyCellActorsProcessLevel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92: GUESS(low); named after their slot
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, NiPointer: declared and labelled in the included skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray.h"
#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// A loaded reference; the slots before 0x3B are the form slots of the base.
class TESObjectREFR_2bf490 : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual bool TryChangeSkyCellActorsProcessLevel();  // 93
};

using RefHandle_2bf490 = BSPointerHandle<TESObjectREFR_2bf490>;
using RefSmartPointer_2bf490 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR_2bf490>>;

// The per-cell data that exists while a cell is loaded; only the members used here.
struct CellLoadedData_2bf490
{
    std::uint8_t               unk00[0x148];  // 00
    BSTArray<RefHandle_2bf490> skyActors;     // 148
    std::uint8_t               unk160[0x20];  // 160
};
static_assert(offsetof(CellLoadedData_2bf490, skyActors) == 0x148, "sky actors offset");
static_assert(sizeof(CellLoadedData_2bf490) == 0x180, "loaded cell data size");

class TESObjectCELL_2bf490 : public TESForm
{
public:
    void Function2bf490();
    void Function2c01d0(const RefHandle_2bf490& a_handle);
    void Function2bfe20(TESObjectREFR_2bf490* a_ref);

    std::uint8_t           unk20[0x110];  // 20
    CellLoadedData_2bf490* loadedData;    // 130
    std::uint8_t           unk138[0x10];  // 138
};
static_assert(offsetof(TESObjectCELL_2bf490, loadedData) == 0x130, "loaded data offset");
static_assert(sizeof(TESObjectCELL_2bf490) == 0x148, "TESObjectCELL size");
