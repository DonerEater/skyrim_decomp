// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written against the pinned image listing; the slot layout follows the cited community declarations, and the lock, key and string helpers follow the merged units named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd076c0 ResourceSlot::`scalar deleting destructor'
// CI hash: 0xd076c0 ??_GResourceSlot@@UEAAPEAXI@Z
// Adapted bodies: SectionLock follows reconstruction/thirdparty/scaleform/GFxResourceWeakLib.h, GFxResourceKey::~GFxResourceKey follows GFxMovieDataDef_d7d130.h and GString::~GString follows StringHandle::~StringHandle in StringHandle_d07300.h, all in the same folder (MIT)
#include "ResourceSlot_d076c0.h"

// Emission helper, not compared (docs/declaration-kit.md): constructing the class makes the compiler emit its
// vftable and the deleting destructor beside it.
ResourceSlot::ResourceSlot()
{
}
