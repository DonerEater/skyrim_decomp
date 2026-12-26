// Source exposure: mixed (community declarations; momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the executable's run-time type information; the merged units of 0x1457e0 and 0x145af0, and fo4-private through the second; skyrim_shared/forms/ConcreteFormFactory.h and skyrim_shared/forms/ConcreteFormFactory_268480.h, labelled there; the pinned image listing).
// Code origin: the constructor and InitializeData are adapted from this project's merged units of 0x1457e0 and 0x145af0, the constructor also from the sibling cited below; the factory function is original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x145480 ConcreteFormFactory<AlchemyItem, 46>::CreateImpl
// CI hash: 0x145480 ?CreateImpl@?$ConcreteFormFactory@VAlchemyItem@@$0CO@@@UEAAPEAVTESForm@@XZ
// Labels: ConcreteFormFactory_145480.h.
// Adapted bodies: AlchemyItem::AlchemyItem and InitializeData in the header, from the merged units of 0x1457e0 (skyrim_shared/magic/AlchemyItem_1457e0.cpp) and 0x145af0 (skyrim_shared/magic/AlchemyItem_145af0.cpp); AlchemyItem::AlchemyItem is also treated as adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_f4.cpp:239 (CC0-1.0), which has a body of the same shape
#include "ConcreteFormFactory_145480.h"

// Creates an alchemy item: the template in TESForm_2636c0.h allocates it on the engine heap and constructs it.
template TESForm* ConcreteFormFactory<AlchemyItem, 46>::CreateImpl();
