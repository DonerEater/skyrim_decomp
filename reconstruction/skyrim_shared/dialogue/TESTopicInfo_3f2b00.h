// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing and the community PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/forms/TESForm.h for TESForm.
// TESTopicInfo, TESTopicInfo::Function3f2b00, TESTopicInfo::~TESTopicInfo, TESTopicInfo::InitializeData, TESTopicInfo::ClearData, TESTopicInfo::Load, TESTopicInfo::LoadGame, TESTopicInfo::Revert, TESTopicInfo::InitItemImpl, TESTopicInfo::GetFormDetailedString, TESTopicInfo::SetAltered, TESTopicInfo::BelongsInGroup, TESTopicInfo::CreateGroupData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopicInfo, parentTopic, dataInfo, objConditions, infoIndex, saidOnce, favorLevel, dataFlags, timeUntilReset, fileOffset, TESTopic::ownerQuest: CRASHLOGGER_PDB(59818@2026.10.24)
// ConditionContext, ConditionContext::ConditionContext, TESCondition::IsTrue, ConditionOwner, conditions, head, a_speaker, a_target, a_quest, a_context: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/forms/TESForm.h"

class TESTopicInfo;
class TESQuest;

// Only ownerQuest is read from a TESTopic here.
struct TESTopic
{
    std::uint8_t unk00[0x40];
    TESQuest* ownerQuest;  // 40
};
static_assert(offsetof(TESTopic, ownerQuest) == 0x40, "owner quest offset");

struct ConditionContext;

// A condition list: the head pointer the evaluator walks.
struct TESCondition
{
    void* head;  // 00

    bool IsTrue(ConditionContext* a_context) const;
};

// The object that a context points to; only its conditions are used here.
struct ConditionOwner
{
    std::uint8_t unk00[0x108];
    TESCondition conditions;  // 108
};
static_assert(offsetof(ConditionOwner, conditions) == 0x108, "owner conditions offset");

// Evaluation context filled by its constructor; the body reads unk10 and unk28.
struct ConditionContext
{
    ConditionContext(void* a_speaker, void* a_target, TESQuest* a_quest);

    void* unk00;
    void* unk08;
    ConditionOwner* unk10;
    void* unk18;
    void* unk20;
    std::uint8_t unk28;
    void* unk30;
};
static_assert(offsetof(ConditionContext, unk28) == 0x28, "context byte offset");
static_assert(offsetof(ConditionContext, unk30) == 0x30, "context pointer offset");
static_assert(sizeof(ConditionContext) == 0x38, "condition context size");

class TESTopicInfo : public TESForm
{
public:
    virtual ~TESTopicInfo() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf) ;  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf) ;  // 12
    virtual void InitItemImpl() ;  // 13
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen) ;  // 16
    virtual void SetAltered(bool a_set) ;  // 24
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) ;  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group) ;  // 31
    bool Function3f2b00(std::uint8_t* a_out, void* a_arg2, void* a_arg3);  // compared: 0x3f2b00

    TESTopic* parentTopic;        // 20
    void* dataInfo;               // 28
    TESCondition objConditions;   // 30
    std::uint16_t infoIndex;      // 38
    bool saidOnce;                // 3A
    std::uint8_t favorLevel;      // 3B
    std::uint16_t dataFlags;      // 3C
    std::uint16_t timeUntilReset;  // 3E
    std::uint32_t fileOffset;     // 40
};
static_assert(sizeof(TESTopicInfo) == 0x48, "TESTopicInfo size");
static_assert(offsetof(TESTopicInfo, parentTopic) == 0x20, "parent topic offset");
static_assert(offsetof(TESTopicInfo, objConditions) == 0x30, "conditions offset");
static_assert(offsetof(TESTopicInfo, saidOnce) == 0x3A, "said once offset");
static_assert(offsetof(TESTopicInfo, dataFlags) == 0x3C, "data flags offset");
static_assert(offsetof(TESTopicInfo, fileOffset) == 0x40, "file offset offset");
