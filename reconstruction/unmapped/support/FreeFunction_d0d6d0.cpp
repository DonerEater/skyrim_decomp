// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none.
// 0xd0d6d0 Functiond0d6d0
#include "FreeFunction_d0d6d0.h"

// Assigns a script object or function object to a tagged value, updating reference counts.
void Functiond0d6d0(Value_d0d6d0* a_val, Obj_d0d6d0* a_obj)
{
    if (a_obj != nullptr && a_obj->iface.GetObjectType() == 0x17) {
        a_val->SetAsFunction(a_obj->iface.ToFunction());
    } else if (a_val->type != 6 || a_val->objectValue != a_obj) {
        DropRefs_d0cd70(a_val);
        a_val->type = 6;
        a_val->objectValue = a_obj;
        if (a_obj != nullptr) {
            a_obj->AddRef();
        }
    }
}
