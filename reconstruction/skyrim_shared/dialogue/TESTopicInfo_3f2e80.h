// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESTopicInfo, TESTopicInfo::Function3f2e80: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HashKeyCE25F0, g_capacity209df44, g_sentinel209df50, g_entries209df60, ListNode, Entry, unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class TESTopicInfo : public TESForm
{
public:
    virtual ~TESTopicInfo();  // 00
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 0F
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 12
    virtual void InitItemImpl();  // 13
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual void SetAltered(bool a_set);  // 24
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);  // 31
    bool Function3f2e80(const void* a_item) const;  // compared: 0x3f2e80

    std::uint8_t unknown20[0x28];  // 20
};
static_assert(sizeof(TESTopicInfo) == 0x48, "TESTopicInfo size");

struct TopicInfoListNode
{
    const void* item;
    TopicInfoListNode* next;
};

struct TopicInfoMapEntry
{
    const TESTopicInfo* key;
    TopicInfoListNode* value;
    TopicInfoMapEntry* next;
};

std::uint32_t* HashKeyCE25F0(std::uint32_t* a_out, const TESTopicInfo* a_key);

extern std::uint32_t g_capacity209df44;
extern TopicInfoMapEntry* g_sentinel209df50;
extern TopicInfoMapEntry* g_entries209df60;
