// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; main headers skyrim_shared/magic/TESLevSpell.h, skyrim_shared/magic/MagicItem.h and unmapped/support/FreeFunction_153940.h and declarations/TESForm.h, labelled there; of the CommonLibSSE-NG declarations of those headers no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x272fa0 TESLevSpell::CalculateCurrentForm
// CI hash: 0x272fa0 ?CalculateCurrentForm@TESLevSpell@@QEAAXW4School@MagicSystem@@GAEAPEAVTESForm@@AEAG_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140310000_e_o2.cpp:626
// Adapted bodies: TESLevSpell::CalculateCurrentForm, from src/f4staging/f4blk_140310000_e_o2.cpp (0x14031ee00) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESLevSpell_272fa0.h"

// Picks a random spell of the best allowed level and school, unless the chance of none hits; a nested list is resolved when asked to.
void TESLevSpell::CalculateCurrentForm(MagicSystem::School aeSchool, unsigned short asLevel, TESForm*& apOutForm, unsigned short& asOutCount, bool abRecurse)
{
    apOutForm = nullptr;
    asOutCount = 0;
    std::uint8_t chance = GetChanceNone();
    if (chance && static_cast<int>(Function273390() % 100) < chance) {
        return;
    }
    std::uint32_t first = -1;
    std::uint16_t level = 0;
    std::uint8_t choices = 1;
    LEVELED_OBJECT* objects = entries.data;
    for (std::uint32_t i = 0; i < numEntries; ++i) {
        LEVELED_OBJECT& entry = objects[i];
        MagicItem* spell = dynamic_cast<MagicItem*>(entry.form);
        std::uint16_t entryLevel = entry.level;
        if (entryLevel > asLevel || (spell && Function153940(spell->GetAssociatedSkill()) != aeSchool)) {
            break;
        }
        if (entryLevel > level && (!level || !GetCalcAllBelow())) {
            choices = 1;
            first = i;
            level = entryLevel;
        } else {
            ++choices;
        }
    }
    // NOTE: original returns without a result when the first choice lies past 255, which includes the case that no entry qualifies.
    if (first > 255) {
        return;
    }
    LEVELED_OBJECT& choice = objects[first + Function273390() % choices];
    TESForm* result = choice.form;
    std::uint16_t count = choice.count;
    TESLevSpell* nested = dynamic_cast<TESLevSpell*>(result);
    if (nested && abRecurse) {
        TESForm* subform = nullptr;
        std::uint16_t subcount = 0;
        nested->CalculateCurrentForm(aeSchool, asLevel, subform, subcount, abRecurse);
        result = subform;
        count *= subcount;
    }
    apOutForm = result;
    asOutCount = count;
}
