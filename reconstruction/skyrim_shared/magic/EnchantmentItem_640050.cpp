// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, corrected to the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_o2.cpp:145
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_o2.cpp:523
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_o2_mbstarray.cpp:67 (EnchantmentItem::operator new (operatornew in the origin check))
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x640050 EnchantmentItem::Function640050
// Adapted bodies: EnchantmentItem::Function640050 and EnchantmentItem::InitEnchantment (header), from f4blk_140d10000_5_o2.cpp:145 and f4blk_140d10000_4_o2.cpp:523; the merged unit skyrim_shared/magic/EnchantmentItem_63f870.cpp holds the body of InitEnchantment out of line, as Function63f870
#include "EnchantmentItem_640050.h"

// Makes a weapon or armor enchantment from effects and adds it to the game's forms.
EnchantmentItem* EnchantmentItem::Function640050(const BSTArray<Effect>& a_effectData, bool a_weapon)
{
    EnchantmentItem* enchantment = new EnchantmentItem;
    enchantment->InitEnchantment(a_effectData, a_weapon);
    AddFormToDataHandler(g_dataHandler219ded8, enchantment);
    return enchantment;
}
