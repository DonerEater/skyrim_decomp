// Source exposure: mixed (community declarations through bscore/BSTArray.h and bscore/BSReadWriteLock.h; a community virtual slot name; CrashLogger PDB layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ItemBatch_23bee0, ItemBatchEntry_23bee0, ItemExtra_23bee0, TESObjectREFR_23bee0, TESForm_23bee0, AddItemsTo, IsEmpty, CopyTo, SetCount, items, extra, a_target, a_silent, actor, list, i, unk00, g_actor31df300, g_memoryGuard369ac98, g_memoryManager369a810, MemoryEnsure0cde810, MemoryAllocate0cde250, ShowItemChange935d60, a_item, a_count, a_added, a_sound, a_name, a_object, a_extraList, a_fromRefr, a_manager, a_guard, a_size, a_align, a_aligned, a_list, GetItem, a_index, data, context, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, formType, kFormTypeActor_23bee0, unk08, unk0C, object, count: GUESS(low) STANDIN; partial views that declare only what the body uses; ItemBatch_23bee0 is the owner of the function, whose layout is not that of InventoryChanges
// ExtraDataList_23bee0, BaseExtraList_23bee0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class names of the records, the suffix is the unit
// _extraData, _lock, presence, PresenceBitfield: CRASHLOGGER_PDB(59818@2026.10.24); the ExtraDataList and BaseExtraList records, as ExtraDataList_23bee0 and BaseExtraList_23bee0, whose data member at 08 is named after the record as well
// BSExtraData: only named
// ItemExtra_23bee0::unk00, ItemExtra_23bee0::unk08, ItemExtra_23bee0::unk10, ItemExtra_23bee0::unk14: GUESS(low); the layout of State155ef0 in the merged unmapped/support/FreeFunction_155ef0.h
// AddObjectToContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, BSReadWriteLock, BSTArray: from bscore/AutoMemContext.h, bscore/BSReadWriteLock.h and bscore/BSTArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTArray.h"

class BSExtraData;
class PresenceBitfield;
class TESForm_23bee0;

// The memory manager singleton, its initialisation guard and its entry points.
extern std::uint32_t g_memoryGuard369ac98;
extern std::uint8_t  g_memoryManager369a810[];
void  MemoryEnsure0cde810(void* a_manager, std::uint32_t* a_guard);                                    // callee at 0xcde810
void* MemoryAllocate0cde250(void* a_manager, std::size_t a_size, std::uint32_t a_align, bool a_aligned);  // callee at 0xcde250

// The item-added notice.
void ShowItemChange935d60(TESForm_23bee0* a_item, std::int32_t a_count, bool a_added, bool a_sound, const char* a_name);  // callee at 0x935d60

// The list part of an extra data list, as the CrashLogger record has it.
class BaseExtraList_23bee0
{
public:
    virtual ~BaseExtraList_23bee0();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList_23bee0) == 0x18, "BaseExtraList_23bee0 size");

class ExtraDataList_23bee0
{
public:
    // Allocations come from the game heap, whose singleton is set up on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (g_memoryGuard369ac98 != 2u) {
            MemoryEnsure0cde810(g_memoryManager369a810, &g_memoryGuard369ac98);
        }
        return MemoryAllocate0cde250(g_memoryManager369a810, a_size, 0u, false);
    }

    ExtraDataList_23bee0();                    // callee at 0x157420
    void SetCount(std::uint16_t a_count);      // callee at 0x160760

    BaseExtraList_23bee0 _extraData;  // 00
    BSReadWriteLock      _lock;       // 18
};
static_assert(sizeof(ExtraDataList_23bee0) == 0x20, "ExtraDataList_23bee0 size");

// The extra data an entry carries before it is given to a reference.
struct ItemExtra_23bee0
{
    bool IsEmpty() const;                                                      // callee at 0x155ef0
    void CopyTo(ExtraDataList_23bee0* a_list, TESForm_23bee0* a_item) const;  // callee at 0x156060

    void*         unk00;  // 00
    void*         unk08;  // 08
    float         unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(ItemExtra_23bee0) == 0x18, "ItemExtra_23bee0 size");

struct ItemBatchEntry_23bee0
{
    TESForm_23bee0*  object;  // 00
    std::int32_t     count;   // 08
    std::uint32_t    unk0C;   // 0C
    ItemExtra_23bee0 extra;   // 10
};
static_assert(sizeof(ItemBatchEntry_23bee0) == 0x28, "ItemBatchEntry_23bee0 size");

class TESObjectREFR_23bee0
{
public:
    virtual ~TESObjectREFR_23bee0();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void AddObjectToContainer(TESForm_23bee0* a_object, ExtraDataList_23bee0* a_extraList, std::int32_t a_count, TESObjectREFR_23bee0* a_fromRefr);  // 5A; the base body is the callee at 0x2e7c40

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
};

extern TESObjectREFR_23bee0* g_actor31df300;  // the player, data at 0x31df300

constexpr std::uint8_t kFormTypeActor_23bee0 = 0x3E;

class ItemBatch_23bee0
{
public:
    // Gives every item of the batch to the reference; the player is told about them unless silent.
    void AddItemsTo(TESObjectREFR_23bee0* a_target, bool a_silent);

    ItemBatchEntry_23bee0& GetItem(std::uint32_t a_index)
    {
        ItemBatchEntry_23bee0* const data = static_cast<ItemBatchEntry_23bee0*>(items.data);
        return data[a_index];
    }

    std::uint64_t                    unk00;  // 00
    BSTArray<ItemBatchEntry_23bee0>  items;  // 08
};
