// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78dcb0 PlayerSkills::Function78dcb0
// CI hash: 0x78dcb0 ?Function78dcb0@PlayerSkills@@QEAAXW4ActorValue@@MPEAVTESForm@@I_N2@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d00000_9_f2.cpp:20 resembles Floor (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "PlayerSkills_78dcb0.h"

// The largest whole number that is not above the value.
inline float Floor(float a_value)
{
    float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return a_value - whole < 0.0f ? whole - 1.0f : whole;
}

// The sum of the numbers up to a level.
inline float SumOfLevels(float a_level)
{
    return Floor((a_level + 1.0f) * a_level * 0.5f);
}

// Gives the player experience in a skill, raises the skill as often as that is enough for and tells the player.
void PlayerSkills::Function78dcb0(ActorValue a_skill, float a_points, TESForm* a_source, std::uint32_t a_kind, bool a_scale, bool a_silent)
{
    if (IsSkill(a_skill)) {
        float level = g_player3230778->GetBaseActorValue(a_skill);
        if (level < kMaxSkill) {
            float useMult = 1.0f;
            float useOffset = 0.0f;
            float improveMult = 1.0f;
            float improveOffset = 0.0f;
            if (Function4454e0(a_skill, &useMult, &useOffset, &improveMult, &improveOffset)) {
                Data* const values = data;
                SkillData&  skill = values->skills[SkillIndex(a_skill)];
                float      points = a_scale ? useMult * a_points + useOffset : a_points;
                g_player3230778->advanceSkill = a_skill;
                g_player3230778->advanceObject = a_source;
                g_player3230778->advanceAction = a_kind;
                HandleEntryPoint(kModSkillUse, g_player3230778, &points);
                g_player3230778->advanceSkill = ActorValue::kNone;
                g_player3230778->advanceObject = nullptr;
                g_player3230778->advanceAction = 0;
                skill.xp += points;
                bool raised = false;
                while (level < kMaxSkill && skill.xp >= skill.levelThreshold) {
                    skill.xp -= skill.levelThreshold;
                    g_player3230778->ModBaseActorValue(a_skill, 1.0f);
                    raised = true;
                    const SkillIncreaseEvent event(a_skill);
                    BGSStoryEventManager::GetSingleton()->AddEvent(event);
                    const float next = level + 1.0f;
                    skill.levelThreshold = next < kMaxSkill ? std::pow(next, fSkillUseCurve20a8ca0.GetFloat()) * improveMult + improveOffset : 0.0f;
                    data->xp += (SumOfLevels(next) - SumOfLevels(level)) * fXPPerSkillRank20a8ce8.GetFloat();
                    DispatchCharacterValue(g_player3230778, a_skill);
                    level = next;
                }
                if (raised && !a_silent) {
                    char text[200];
                    ActorValueOwner& owner = *g_player3230778;
                    const char* const format = sSkillIncreased20acdc8.GetString();
                    const std::int32_t value = static_cast<std::int32_t>(owner.GetBaseActorValue(a_skill));
                    BSsprintf(text, sizeof(text), format, ActorValueList::GetActorValueName(a_skill), value);
                    ShowQuestMessage(kSkillIncreasedMessage, text, nullptr, nullptr);
                }
            }
        }
    }
}
