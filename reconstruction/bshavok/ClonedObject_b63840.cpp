// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb63840 ClonedObject_b63840::Clone
// Adapted bodies: none
#include "ClonedObject_b63840.h"

// Clones the object according to the requested mode and copies its name string.
ClonedObject_b63840* ClonedObject_b63840::Clone(void* a_arg1, void* a_arg2, std::int32_t a_mode)
{
    ClonedObject_b63840* cloned;
    if (a_mode == 0) {
        if (CheckMode0().value != 0) {
            RefObject_b63840* const sub = refObj->CloneMode0();
            cloned = new ClonedObject_b63840(a_arg1, nullptr, sub, flag38);
            sub->RemoveReference();
        } else {
            cloned = new ClonedObject_b63840(a_arg1, a_arg2, refObj, flag38);
        }
    } else if (a_mode == 1) {
        RefObject_b63840* sub = refObj->CloneMode1();
        if (sub == nullptr) {
            sub = refObj;
            sub->AddReference();
        }
        cloned = new ClonedObject_b63840(a_arg1, a_arg2, sub, flag38);
        sub->RemoveReference();
    } else {
        cloned = new ClonedObject_b63840(a_arg1, a_arg2, refObj, flag38);
    }

    cloned->name.SetString(reinterpret_cast<const char*>(name.ptrAndFlags & ~static_cast<std::uintptr_t>(1)));
    return cloned;
}
