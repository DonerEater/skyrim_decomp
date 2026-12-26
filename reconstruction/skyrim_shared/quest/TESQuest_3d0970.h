// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (community declarations through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// MemoryManager: declared and labelled in the included bscore/MemoryManager.h
// TESQuest_3d0970, CopyConditions, QuestConditions, ConditionSource_3d0970, ConditionItem_3d0970, ConditionList_3d0970, HeapObject_3d0970, Assign_4a6ab0, Function4a6df0, Append_4a6c10, Copy, head, next, conditions30, unk00, unk08, a_size, a_from, a_owner, a_item, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// Objects created on the engine heap.
struct HeapObject_3d0970
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};

// One condition in a singly linked list.
struct ConditionItem_3d0970 : HeapObject_3d0970
{
    ConditionItem_3d0970();
    void Copy(const ConditionItem_3d0970* a_from, void* a_owner);

    ConditionItem_3d0970* next;  // 00
    std::uint8_t unk08[0x30];    // 08
};
static_assert(sizeof(ConditionItem_3d0970) == 0x38, "ConditionItem_3d0970 size");

// A list of conditions.
struct ConditionList_3d0970 : HeapObject_3d0970
{
    ConditionList_3d0970();
    void Assign_4a6ab0(const ConditionList_3d0970* a_from, void* a_owner);
    void Function4a6df0();
    void Append_4a6c10(ConditionItem_3d0970* a_item);

    ConditionItem_3d0970* head;  // 00
};
static_assert(sizeof(ConditionList_3d0970) == 0x8, "ConditionList_3d0970 size");

// Something else that carries a condition list.
struct ConditionSource_3d0970
{
    std::uint8_t unk00[0x30];
    ConditionList_3d0970 conditions30;  // 30
};

struct TESQuest_3d0970
{
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B();
    virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13();
    virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B();
    virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33();
    virtual void Slot34(); virtual void Slot35(); virtual void Slot36(); virtual void Slot37();
    virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B();
    virtual void Slot3C();
    virtual ConditionList_3d0970* QuestConditions();  // 3D

    ConditionList_3d0970* CopyConditions(ConditionSource_3d0970* a_extra);
};
