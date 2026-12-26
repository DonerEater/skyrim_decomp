// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; main headers skyrim_shared/magic/TESLevSpell.h, skyrim_shared/magic/MagicItem.h and unmapped/support/FreeFunction_153940.h and declarations/TESForm.h, labelled there; of the CommonLibSSE-NG declarations of those headers no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// TESLevSpell::CalculateCurrentForm, MagicSystem::School, aeSchool, asLevel, apOutForm, asOutCount, abRecurse, chance, first, choices, objects, i, entry, spell, entryLevel, choice, result, nested: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// level, count, subform, subcount: GUESS(low); names chosen here or in a class named here
// TESLevSpell, TESLeveledList, LEVELED_OBJECT, entries, numEntries, GetChanceNone, GetCalcAllBelow, MagicSystem::School::kNone, data, form: from skyrim_shared/magic/TESLevSpell.h, labelled there
// TESForm: from declarations/TESForm.h, labelled there
// MagicItem, GetAssociatedSkill: from skyrim_shared/magic/MagicItem.h, labelled there
// Function153940: from unmapped/support/FreeFunction_153940.h, labelled there
// Function273390: GUESS(low); name chosen here
#pragma once

#include <cstdint>

#include "../../skyrim_shared/magic/MagicItem.h"
#include "../../skyrim_shared/magic/TESLevSpell.h"
#include "FreeFunction_153940.h"

std::uint32_t Function273390();  // Not reconstructed here; guess: a random number.
