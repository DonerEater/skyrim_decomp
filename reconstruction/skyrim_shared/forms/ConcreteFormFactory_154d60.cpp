// Source exposure: mixed (the pinned image listing; sibling source and CommonLibSSE-NG declarations through the merged headers named below).
// Code origin: the spell and its data are adapted from the merged skyrim_shared/magic/SpellItem_154fe0.h; the magic item and the factory come from the included ConcreteFormFactory_14d8a0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_f4.cpp:148
// 0x154d60 ConcreteFormFactory<SpellItem, 22>::CreateImpl
// CI hash: 0x154d60 ?CreateImpl@?$ConcreteFormFactory@VSpellItem@@$0BG@@@UEAAPEAVTESForm@@XZ
// Adapted bodies: SpellItem::SpellItem from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_d_f4.cpp:148 (CC0-1.0), through the merged unit for 0x154fe0
#include "ConcreteFormFactory_154d60.h"

// Creates a spell on the engine heap.
template TESForm* ConcreteFormFactory<SpellItem, 22>::CreateImpl();
