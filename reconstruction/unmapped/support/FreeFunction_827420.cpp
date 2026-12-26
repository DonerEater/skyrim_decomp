// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x827420 Function827420
// Adapted bodies: none
#include "FreeFunction_827420.h"

// Appends a_item to arrB0, pairs matching bow/crossbow items with compatible ammo in listData, and returns true.
bool Function827420(Owner827420* a_self, Form827420* a_item)
{
    a_self->arrB0.AddItem(a_item);
    for (std::uint32_t i = 0; i < a_self->listSize; ++i) {
        Form827420* const other = a_self->listData[i];
        if (a_item->formType == 0x29) {
            const std::uint8_t animType = a_item->animType19D;
            if ((animType == 7 || animType == 9) && other->formType == 0x2A) {
                const bool isBolt = ((other->flags118 & 0x04u) == 0);
                const int isCrossbow = (animType == 9);
                if (isBolt == isCrossbow) {
                    PairForms8277f0(a_self, a_item, other);
                }
            }
        }
    }
    return true;
}
