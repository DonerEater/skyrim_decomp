// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1103010 HkpObj_1103010::CollectChildren
// Adapted bodies: none
#include "HkpObj_1103010.h"

// Dispatches on kind to push either the entry list, ptr30, or ptr28 into outChildren.
void HkpObj_1103010::CollectChildren(PtrArray_1103010& outChildren)
{
    switch (kind) {
    case 9:
        for (std::int32_t i = 0; i < subObj.GetCount(); ++i) {
            outChildren.PushBack(entries[i].ptr);
        }
        break;
    case 15:
        outChildren.PushBack(ptr28);
        break;
    case 11:
        outChildren.PushBack(ptr30);
        break;
    case 12:
        outChildren.PushBack(ptr30);
        break;
    default:
        break;
    }
}
