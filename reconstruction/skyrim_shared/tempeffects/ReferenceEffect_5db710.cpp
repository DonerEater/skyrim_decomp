// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5db710 ReferenceEffect::UpdateParentCell
// CI hash: 0x5db710 ?UpdateParentCell@ReferenceEffect@@UEAAXPEAVNiAVObject@@@Z
#include "ReferenceEffect_5db710.h"

// Follows the target into its cell and hangs the object below the moving things of that cell.
void ReferenceEffect::UpdateParentCell(NiAVObject* a_object)
{
    const ObjectRefHandle  handle = target;
    const ReferencePointer reference(handle);
    if (reference) {
        cell = reference->parentCell;
        if (a_object && cell && cell->GetCell3D()) {
            const NiNode* const parent = a_object->parent;
            const NiNode* const grandParent = parent ? parent->parent : nullptr;
            if (!parent || cell->GetCell3D() != grandParent) {
                cell->GetDynamicNode()->AttachChild(a_object, true);
            }
        }
    }
}
