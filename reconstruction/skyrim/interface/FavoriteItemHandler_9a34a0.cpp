// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through BSTArray.h and BSTEventSink.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through BSTArray.h
// 0x9a34a0 FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event>::`scalar deleting destructor'
// CI hash: 0x9a34a0 ??_G?$FavoriteItemHandler@VTESObjectWEAP@@UEvent@WeaponAttack@@@@UEAAPEAXI@Z
// 0x9a3650 FavoriteItemHandler<MagicItem, SpellAttack::Event>::`scalar deleting destructor'
// CI hash: 0x9a3650 ??_G?$FavoriteItemHandler@VMagicItem@@UEvent@SpellAttack@@@@UEAAPEAXI@Z
// 0x9a3870 FavoriteItemHandler<TESShout, ShoutAttack::Event>::`scalar deleting destructor'
// CI hash: 0x9a3870 ??_G?$FavoriteItemHandler@VTESShout@@UEvent@ShoutAttack@@@@UEAAPEAXI@Z
// 0x9a4870 FavoriteItemHandler<MagicItem, SpellAttack::Event>::~FavoriteItemHandler
// CI hash: 0x9a4870 ??1?$FavoriteItemHandler@VMagicItem@@UEvent@SpellAttack@@@@UEAA@XZ
// 0x9a48d0 FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event>::~FavoriteItemHandler
// CI hash: 0x9a48d0 ??1?$FavoriteItemHandler@VTESObjectWEAP@@UEvent@WeaponAttack@@@@UEAA@XZ
// 0x9a4930 FavoriteItemHandler<TESShout, ShoutAttack::Event>::~FavoriteItemHandler
// CI hash: 0x9a4930 ??1?$FavoriteItemHandler@VTESShout@@UEvent@ShoutAttack@@@@UEAA@XZ
// CrashLogger calls the first three dtor; the name above spells out the deleting form of the destructor.
#include "FavoriteItemHandler_9a34a0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// destructors that are compared, deleting and plain (cookbook rule 14).
template <class Item, class Event>
FavoriteItemHandler<Item, Event>::FavoriteItemHandler()
{
}

template struct FavoriteItemHandler<TESObjectWEAP, WeaponAttack::Event>;
template struct FavoriteItemHandler<MagicItem, SpellAttack::Event>;
template struct FavoriteItemHandler<TESShout, ShoutAttack::Event>;
