// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_f_f4.cpp:149
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14009bfa0.cpp:141 resembles BGSChangeFlags::CheckFlags (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 resembles TESObjectCELL::IsInterior (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 resembles TESObjectCELL::IsInterior (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: TESObjectREFR::InitLoadGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_f_f4.cpp (CC0-1.0).
// TESForm, TESObjectCELL, TESWorldSpace, TESObjectREFR, TESObjectREFR::InitLoadGame, GetSaveParentCell, ExtraDataList, InventoryChanges, OBJ_REFR, objectReference, parentCell, extraList, worldSpace, cellFlags, BGSLoadFormBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MakeInventoryChanges: CRASHLOGGER_PDB(59818@2026.10.24)
// GetEnableStateParent, UpdateEnableStateChildrenFlagsRecursive, SetDisabled, IsDisabled: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ObjectRefHandle, RefrPointer: STANDIN GUESS(low); short names for the smart pointer of the shared header
// FormView, GetFormFlag, GetFormTypeByte, IsActor, BGSChangeFlags, CheckFlags: GUESS(low)
// ReadForm1e5830, IsOppositeOfParent302ff0, InitExtra178f70, InitInventory23ed40, DistantObjects, GetDistantObjects30db20, AddReference516740, HasDistantObject, IsInterior, unk00, unk030, unk048, unk068, unk20, unk42, kDisabledBit, kDistantObjectBit, kActorType, kTreeType, kInterior, kExtraFlagsActor, kExtraFlagsOther, kInventory, kLeveledInventory, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74, Slot75, Slot76, Slot77, Slot78, Slot79, Slot7A, Slot7B, Slot7C, Slot7D, Slot7E, Slot7F, Slot80, Slot81, Slot82, Slot83, Slot84, Slot85, Slot86, Slot87, Slot88, Slot89, Slot8A, Slot8B, Slot8C, Slot8D, Slot8E, Slot8F, Slot90, Slot91, Slot92, Slot93, Slot94, Slot95, Slot96: GUESS(low)
// flags: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// changeFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The form header; the names of its members are those of the community headers.
class FormView : public TESForm
{
public:
    bool GetFormFlag(std::uint32_t a_bit) const { return ((*reinterpret_cast<const std::uint32_t*>(&unknown08[0x8]) >> a_bit) & 1) != 0; }
    std::uint8_t GetFormTypeByte() const { return unknown08[0x12]; }
};

class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Says which parts of a form were changed.
struct BGSChangeFlags
{
    bool CheckFlags(std::uint32_t a_flags) const { return (flags & a_flags) != 0; }

    std::uint32_t flags;  // 0
};

class BGSLoadFormBuffer
{
public:
    std::uint8_t   unk00[0x40];  // 00
    BGSChangeFlags changeFlags;  // 40
};
static_assert(offsetof(BGSLoadFormBuffer, changeFlags) == 0x40, "changeFlags offset");

class ExtraDataList
{
public:
    void InitExtra178f70(BGSLoadFormBuffer* a_buffer, FormView* a_baseObject);

    std::uint8_t unk00[0x18];  // 00
};

class InventoryChanges
{
public:
    void InitInventory23ed40(BGSLoadFormBuffer* a_buffer);
};

// guess: the objects of a world space that are drawn from far away.
class DistantObjects
{
public:
    void AddReference516740(TESObjectREFR* a_reference);
};

class TESWorldSpace
{
public:
    DistantObjects* GetDistantObjects30db20();
};

class TESObjectCELL : public FormView
{
public:
    enum : std::uint8_t
    {
        kInterior = 1 << 0
    };

    bool IsInterior() const { return (cellFlags & kInterior) != 0; }

    std::uint8_t   unk20[0x20];   // 020
    std::uint16_t  cellFlags;     // 040
    std::uint8_t   unk42[0xE6];   // 042
    TESWorldSpace* worldSpace;    // 128
};
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "worldSpace offset");

struct OBJ_REFR
{
    FormView* objectReference;  // 00
};

class TESObjectREFR : public FormView, public BSHandleRefObject
{
public:
    enum : std::uint32_t
    {
        kDistantObjectBit = 6,  // guess: on the base object
        kDisabledBit = 11
    };

    void InitLoadGame(BGSLoadFormBuffer* a_buffer) override;  // 10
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
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97

    void              ReadForm1e5830(BGSLoadFormBuffer* a_buffer);  // guess: the function of the base class
    ObjectRefHandle   GetEnableStateParent() const;                 // callee at 0x302ec0
    bool              IsOppositeOfParent302ff0() const;
    void              UpdateEnableStateChildrenFlagsRecursive();    // callee at 0x3033e0
    void              SetDisabled(bool a_disabled);                 // callee at 0x1e6480
    InventoryChanges* MakeInventoryChanges();                       // callee at 0x22b2e0

    bool IsDisabled() const { return GetFormFlag(kDisabledBit); }

    const TESObjectREFR* IsActor() const { return GetFormTypeByte() == kActorType ? this : nullptr; }

    // Tells whether the base object is one that is also drawn from far away.
    bool HasDistantObject() const
    {
        const FormView* base = data.objectReference;
        return base && (base->GetFormFlag(kDistantObjectBit) || base->GetFormTypeByte() == kTreeType);
    }

    static constexpr std::uint8_t kActorType = 0x3E;
    static constexpr std::uint8_t kTreeType = 0x26;

    std::uint8_t   unk030[0x10];  // 030
    OBJ_REFR       data;          // 040
    std::uint8_t   unk048[0x18];  // 048
    TESObjectCELL* parentCell;    // 060
    std::uint64_t  unk068;        // 068
    ExtraDataList  extraList;     // 070
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
