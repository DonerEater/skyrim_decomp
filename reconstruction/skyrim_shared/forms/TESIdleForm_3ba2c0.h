// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit unmapped/support/TESIdleForm_3ba220, whose stand-ins and recursion this unit follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESIdleFormList::TryGet and the shape of TESIdleForm::CollectMatchingIdles (unmapped/support/TESIdleForm_3ba220 of this repository)
// TESIdleForm, TESCondition, ConditionCheckParams, TESObjectREFR, TESQuest, BGSStoryEvent, BGSPackageDataList, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESIdleForm, TESCondition, ConditionCheckParams: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// conditions, childIdles, animEventName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); childIdles is a NiFormArray there
// ConditionCheckParams::ConditionCheckParams, actionRef, targetRef, quest, questStartEvent, unk20, ConditionCheckParams::unk28, packageDataList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the constructor at 0x4a6660 takes a third argument that the NG declaration lacks
// TESCondition::IsTrue: CRASHLOGGER_PDB(59818@2026.10.24); the template form at 0x3ba390 is a guess, its item check is an opaque pointer wrapper here
// ConditionItemCheck, ConditionItemCheck::source, IdleEventString, HasValue, TESIdleFormList, TryGet, TESIdleFormResultList, Append, IdleQueryData, subject, target, results, itemSource, TESIdleForm::Function3ba2c0, unk00, item, items, unk10, count, TESIdleForm::unk28, unk38, unk58, a_subject, a_target, a_owner, a_params, a_check, idle, query, index, out, entry, child, params, itemCheck, i: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;
class TESIdleForm;
class TESObjectREFR;
class TESQuest;
class BGSStoryEvent;
struct BGSPackageDataList;

// What a condition is evaluated against.
struct ConditionCheckParams
{
    ConditionCheckParams(TESObjectREFR* a_subject, TESObjectREFR* a_target, TESForm* a_owner);  // callee at 0x4a6660, not compared here

    TESObjectREFR*      actionRef;        // 00
    TESObjectREFR*      targetRef;        // 08
    TESQuest*           quest;            // 10
    BGSStoryEvent*      questStartEvent;  // 18
    void*               unk20;            // 20
    bool                unk28;            // 28
    BGSPackageDataList* packageDataList;  // 30
};
static_assert(offsetof(ConditionCheckParams, unk28) == 0x28, "unk28 offset");
static_assert(sizeof(ConditionCheckParams) == 0x38, "ConditionCheckParams size");

// The per-item check handed to the condition list; what it points at is unknown.
struct ConditionItemCheck
{
    void* source;  // 00
};

struct TESCondition
{
    // callee at 0x3ba390, not compared here; presumably evaluates the list with the given item check
    bool IsTrue(ConditionCheckParams& a_params, ConditionItemCheck& a_check);

    void* head;  // 00
};
static_assert(sizeof(TESCondition) == 0x08, "TESCondition size");

struct IdleEventString
{
    int HasValue();  // compared callee: 0xeb1380

    const char* data;  // 00
};
static_assert(sizeof(IdleEventString) == 0x08, "IdleEventString size");

struct TESIdleFormList
{
    // Reads one entry; false when the index is past the end.
    bool TryGet(std::uint32_t index, TESIdleForm*& out) const
    {
        if (index >= count) {
            return false;
        }
        out = items[index];
        return true;
    }

    void*         unk00;  // 00
    TESIdleForm** items;  // 08
    std::uint32_t unk10;  // 10
    std::uint32_t count;  // 14
};
static_assert(offsetof(TESIdleFormList, items) == 0x08, "items offset");
static_assert(offsetof(TESIdleFormList, count) == 0x14, "count offset");

struct TESIdleFormResultList
{
    void Append(TESIdleForm** item);  // compared callee: 0x3baf10
};

struct IdleQueryData
{
    TESObjectREFR*         subject;     // 00
    TESObjectREFR*         target;      // 08
    TESIdleFormResultList* results;     // 10
    void*                  itemSource;  // 18
};
static_assert(offsetof(IdleQueryData, results) == 0x10, "results offset");
static_assert(offsetof(IdleQueryData, itemSource) == 0x18, "itemSource offset");

class TESIdleForm
{
public:
    static void Function3ba2c0(TESIdleForm* idle, IdleQueryData* query);  // compared: 0x3ba2c0

    std::uint8_t     unk00[0x20];    // 00
    TESCondition     conditions;     // 20
    std::uint8_t     unk28[0x08];    // 28
    TESIdleFormList* childIdles;     // 30
    std::uint8_t     unk38[0x18];    // 38
    IdleEventString  animEventName;  // 50
    std::uint8_t     unk58[0x10];    // 58
};
static_assert(offsetof(TESIdleForm, conditions) == 0x20, "conditions offset");
static_assert(offsetof(TESIdleForm, childIdles) == 0x30, "childIdles offset");
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "animEventName offset");
static_assert(sizeof(TESIdleForm) == 0x68, "TESIdleForm size");
