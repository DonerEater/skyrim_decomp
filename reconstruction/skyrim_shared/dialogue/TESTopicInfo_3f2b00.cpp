// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original; written from the pinned image listing and the community PDB layout.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2b00 TESTopicInfo::Function3f2b00
// CI hash: 0x3f2b00 ?Function3f2b00@TESTopicInfo@@QEAA_NPEAEPEAX1@Z
// Adapted bodies: none
#include "TESTopicInfo_3f2b00.h"

// kDeleted, kSayOnce: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a form flag and a flag of the topic info
constexpr std::uint32_t kDeleted = 1 << 5;
constexpr std::uint16_t kSayOnce = 1 << 2;

// Guards on the form's deleted flag and on the said-once bit of its topic data, then
// evaluates the info's own conditions plus the ones owned by the constructed context.
bool TESTopicInfo::Function3f2b00(std::uint8_t* a_out, void* a_arg2, void* a_arg3)
{
    const bool deleted = (formFlags & kDeleted) != 0;
    if (deleted)
    {
        return false;
    }
    const bool sayOnce = (dataFlags & kSayOnce) != 0;
    if (sayOnce && saidOnce)
    {
        return false;
    }

    bool result = false;
    ConditionContext context(a_arg2, a_arg3, parentTopic->ownerQuest);
    if (context.unk10 == nullptr || context.unk10->conditions.IsTrue(&context))
    {
        result = objConditions.IsTrue(&context);
    }
    *a_out = context.unk28;
    return result;
}
