// Source exposure: mixed (the pinned image listing; community declarations and bodies).
// Code origin: original reconstruction from the pinned image listing; the hash table is adapted from CommonLibSSE-NG (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd07300 HandleOwnerd07300::`scalar deleting destructor'
// CI hash: 0xd07300 ??_GHandleOwnerd07300@@UEAAPEAXI@Z
// 0xd7bcc0 HandleTable<HandleKeyd7bcc0, HandleValued7bcc0>::Clear
// CI hash: 0xd7bcc0 ?Clear@?$HandleTable@UHandleKeyd7bcc0@@UHandleValued7bcc0@@@@QEAAXXZ
// 0xdb4bb0 HandleOwnerdb4bb0::`scalar deleting destructor'
// CI hash: 0xdb4bb0 ??_GHandleOwnerdb4bb0@@UEAAPEAXI@Z
// 0xde7450 HandleTable<HandleKeyde7450, HandleValuede7450>::Clear
// CI hash: 0xde7450 ?Clear@?$HandleTable@UHandleKeyde7450@@UHandleValuede7450@@@@QEAAXXZ
// 0xde7d80 HandleOwnerde7d80::`scalar deleting destructor'
// CI hash: 0xde7d80 ??_GHandleOwnerde7d80@@UEAAPEAXI@Z
// 0xde7e60 HandleOwnerde7e60::`scalar deleting destructor'
// CI hash: 0xde7e60 ??_GHandleOwnerde7e60@@UEAAPEAXI@Z
// 0xe346b0 HandleTable<HandleKeye346b0, HandleValuee346b0>::Clear
// CI hash: 0xe346b0 ?Clear@?$HandleTable@UHandleKeye346b0@@UHandleValuee346b0@@@@QEAAXXZ
// 0xe34980 HandleTable<HandleKeye34980, HandleValuee34980>::Clear
// CI hash: 0xe34980 ?Clear@?$HandleTable@UHandleKeye34980@@UHandleValuee34980@@@@QEAAXXZ
// 0xe5a3a0 HandleOwnere5a3a0::`scalar deleting destructor'
// CI hash: 0xe5a3a0 ??_GHandleOwnere5a3a0@@UEAAPEAXI@Z
// 0xe5b230 HandleTable<HandleKeye5b230, HandleValuee5b230>::Clear
// CI hash: 0xe5b230 ?Clear@?$HandleTable@UHandleKeye5b230@@UHandleValuee5b230@@@@QEAAXXZ
// Adapted bodies: HandleTable::Clear, HandleEntry::Clear and HandleEntry::IsEmpty, from GHashSetBase::Clear, GHashsetCachedEntry::Clear and GHashsetCachedEntry::IsEmpty, CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); both are in the header
#include "StringHandle_d07300.h"

template class HandleTable<HandleKeyd7bcc0, HandleValued7bcc0>;
template class HandleTable<HandleKeyde7450, HandleValuede7450>;
template class HandleTable<HandleKeye346b0, HandleValuee346b0>;
template class HandleTable<HandleKeye34980, HandleValuee34980>;
template class HandleTable<HandleKeye5b230, HandleValuee5b230>;

// Emission helpers, not compared (docs/declaration-kit.md): a constructor makes the compiler emit the destructor.
// Emission helper: nothing to set up.
HandleOwnerd07300::HandleOwnerd07300() {}

// Emission helper: nothing to set up.
HandleOwnerdb4bb0::HandleOwnerdb4bb0() {}

// Emission helper: nothing to set up.
HandleOwnerde7d80::HandleOwnerde7d80() {}

// Emission helper: nothing to set up.
HandleOwnerde7e60::HandleOwnerde7e60() {}

// Emission helper: nothing to set up.
HandleOwnere5a3a0::HandleOwnere5a3a0() {}
