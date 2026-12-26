// Source exposure: mixed (the pinned image listing; community headers; run-time type names; CrashLogger PDB names, the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1090d30 bhkUnaryActionClone_1090d30::Slot33
// Adapted bodies: none
#include "bhkUnaryActionClone_1090d30.h"

// The engine object a Havok body belongs to, or null.
inline bhkRefObject* OwnerOf(hkReferencedObject* a_entity)
{
    return a_entity ? reinterpret_cast<bhkRefObject*>(static_cast<hkpWorldObject*>(a_entity)->m_userData) : nullptr;
}

// Copies the action into a clone; the clone acts on the clone of the body, or on none when the body was not cloned.
void bhkUnaryActionClone_1090d30::Slot33(bhkSerializable* a_clone, NiCloningProcess& a_cloning)
{
    bhkUnaryActionCinfo* info = GetCinfo();
    bhkRefObject*        owner = OwnerOf(info->entity);
    info->entity = nullptr;
    if (owner) {
        void* clonedOwner;
        if (a_cloning.GetAt(owner, clonedOwner)) {
            info->entity = static_cast<bhkRefObject*>(clonedOwner)->referencedObject;
        }
    }
    CopyMembers(a_clone, a_cloning);
}
