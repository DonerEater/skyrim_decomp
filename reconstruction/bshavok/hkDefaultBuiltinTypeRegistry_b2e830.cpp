// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations through hkReferencedObjectInlineView.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb2e830 hkDefaultBuiltinTypeRegistry::Create
// CI hash: 0xb2e830 ?Create@hkDefaultBuiltinTypeRegistry@@SAPEAV1@XZ
// Adapted bodies: none
#include "hkDefaultBuiltinTypeRegistry_b2e830.h"

#include "bshavok/hkRefVariant_bfab20.h"

// Makes a registry when the object that finds the class of a variant and two more pointers are set, and none otherwise.
hkDefaultBuiltinTypeRegistry* hkDefaultBuiltinTypeRegistry::Create()
{
    if (!g_hkRefVariantDispatch || !g_unk3270918 || !g_unk3270908) {
        return nullptr;
    }
    auto* registry = new hkDefaultBuiltinTypeRegistry;
    registry->Initialize();
    return registry;
}
