// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through ResourceBinding_d93e90.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd82930 Functiond82930
// CI hash: 0xd82930 ?Functiond82930@@YA_NPEAUBindingOwner_d82930@@PEBUBoundItem_d82930@@PEAVGFxResource@@@Z
// Adapted bodies: none
#include "FreeFunction_d82930.h"

// Puts the resource in the item's place of the owner's table; always answers true.
bool Functiond82930(BindingOwner_d82930* a_owner, const BoundItem_d82930* a_item, GFxResource* a_resource)
{
    ResourceHandle handle;
    handle.binding = &a_owner->binding;
    handle.SetResource(a_resource);
    SetResourceData_e154d0(&a_owner->binding, a_item->bindIndex, handle);
    return true;
}
