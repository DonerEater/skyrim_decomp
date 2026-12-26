// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x24f070 TESRegion_24f070::~TESRegion_24f070
// Adapted bodies: none
#include "FreeFunction_24f070.h"

// Destroys dataList20, drains and deletes pointLists28, and destroys the TESForm_24f070 base.
TESRegion_24f070::~TESRegion_24f070()
{
    delete dataList20;
    if (pointLists28) {
        while (pointLists28->item) {
            PointList_24f070* const item = pointLists28->item;
            PopFront_24f070(pointLists28);
            delete item;
        }
        delete pointLists28;
    }
}
