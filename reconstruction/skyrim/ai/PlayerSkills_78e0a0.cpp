// Recipe: reconstruction/recipes/o2-fpfast.json
// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78e0a0 PlayerSkills::Function78e0a0
// CI hash: 0x78e0a0 ?Function78e0a0@PlayerSkills@@QEAAXW4ActorValue@@I@Z
// Adapted bodies: none.
#include "PlayerSkills_78e0a0.h"

// Raises a skill by a number of levels and keeps how far it was on the way to the next one.
void PlayerSkills::Function78e0a0(ActorValue a_skill, std::uint32_t a_count)
{
    if (IsSkill(a_skill)) {
        SkillData& skill = data->skills[SkillIndex(a_skill)];
        float      progress = 0.0f;
        if (skill.levelThreshold != 0.0f) {
            progress = skill.xp / skill.levelThreshold;
        }
        for (std::uint32_t i = 0; i < a_count; ++i) {
            Function78dcb0(a_skill, skill.levelThreshold - skill.xp, nullptr, 0, false, i < a_count - 1);
        }
        skill.xp += skill.levelThreshold * progress;
    }
}
