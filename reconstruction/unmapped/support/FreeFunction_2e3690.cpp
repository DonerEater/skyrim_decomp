// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e3690 Function2e3690
// Adapted bodies: none
#include "FreeFunction_2e3690.h"

/// Classify the base form type of the referenced object into a category code from 0 to 6.
std::uint32_t Function2e3690(SourceRef_2e3690* source)
{
    std::uint32_t category = 0;
    if (source)
    {
        RefObj_2e3690* raw = GetRefObj_2e3690(source);
        RefPtr_2e3690 refObj(raw);
        if (raw)
        {
            switch (static_cast<std::uint32_t>(raw->baseForm40->formType1A))
            {
            case 0x18:
            case 0x1D:
            case 0x22:
            case 0x23:
                category = 1;
                break;
            case 0x1C:
            case 0x28:
                category = 2;
                break;
            case 0x2B:
                category = 3;
                break;
            case 0x1A:
            case 0x29:
            case 0x2A:
                category = 4;
                break;
            case 0x1E:
            case 0x20:
            case 0x21:
            case 0x2D:
            case 0x31:
                category = 5;
                break;
            default:
                category = 6;
                break;
            }
        }
    }
    return category;
}
