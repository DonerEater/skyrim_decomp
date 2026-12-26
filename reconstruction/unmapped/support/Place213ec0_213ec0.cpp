// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x213ec0 Place213ec0::IsInterior
// CI hash: 0x213ec0 ?IsInterior@Place213ec0@@QEBA_NXZ
// Adapted bodies: none
#include "Place213ec0_213ec0.h"

// A placed form without a cell is not in an interior.
bool Place213ec0::IsInterior() const
{
    bool isInterior = false;
    if (form) {
        switch (form->formType) {
        case Form213ec0::kCell:
            if (static_cast<const Cell213ec0*>(form)->cellFlags & Cell213ec0::kInteriorBit) {
                isInterior = true;
            }
            break;
        case Form213ec0::kReference3D:
        case Form213ec0::kReference3E:
        case Form213ec0::kReference3F:
        case Form213ec0::kReference40:
        case Form213ec0::kReference41:
        case Form213ec0::kReference42:
        case Form213ec0::kReference43:
        case Form213ec0::kReference44:
        case Form213ec0::kReference45:
        case Form213ec0::kReference46:
            {
                const Reference213ec0* const reference = static_cast<const Reference213ec0*>(form);
                if (reference->parentCell && (reference->parentCell->cellFlags & Cell213ec0::kInteriorBit)) {
                    isInterior = true;
                }
                break;
            }
        }
    }
    return isInterior;
}
