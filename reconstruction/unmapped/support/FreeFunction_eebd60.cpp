// Source exposure: mixed (the sibling decompilation; the pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x1c9540 (reconstruction/unmapped/support/FreeFunction_1c9540.cpp).
// Adapted bodies: SetSize, SetAt and Functioneebd60 follow this project's reconstruction of 0x1c9540 (reconstruction/unmapped/support/FreeFunction_1c9540.cpp), which took SetSize and SetAt from the sibling's NiTArray; the label below names that first source.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:7759 (similar body: NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:94 (similar body: NiTArray::SetAt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiTArray.h:115 (similar bodies: NiTArray::Add, NiTArray::SetAtGrow)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// SetSize, SetAt: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// 0xeebd60 Functioneebd60
// CI hash: 0xeebd60 ?Functioneebd60@@YAIPEAUArrayeebd60@@IAEBG@Z
#include "FreeFunction_eebd60.h"

namespace
{
    // guess: reallocates the slot array to the new capacity and drops slots past it.
    inline void SetSize(Arrayeebd60* a_this, std::uint32_t a_newSize)
    {
        if (a_newSize == a_this->maxSize) {
            return;
        }
        std::uint16_t i;
        if (a_newSize < a_this->size) {
            for (i = static_cast<std::uint16_t>(a_newSize); i < a_this->size; ++i) {
                if (a_this->base[i] != 0) {
                    a_this->base[i] = 0;
                    --a_this->elemCount;
                }
            }
            a_this->size = static_cast<std::uint16_t>(a_newSize);
        }

        std::uint16_t* oldBase = a_this->base;
        a_this->maxSize = static_cast<std::uint16_t>(a_newSize);
        if (a_newSize != 0) {
            a_this->base = static_cast<std::uint16_t*>(Functioneac790(a_this->maxSize * sizeof(std::uint16_t)));
            for (i = 0; i < a_this->size; ++i) {
                a_this->base[i] = oldBase[i];
            }
            for (i = a_this->size; i < a_this->maxSize; ++i) {
                a_this->base[i] = 0;
            }
        } else {
            a_this->base = nullptr;
        }
        Functioneaca30(oldBase);
    }

    // guess: writes one slot and keeps the used and occupied counts.
    inline std::uint32_t SetAt(Arrayeebd60* a_this, std::uint32_t a_index, const std::uint16_t& a_element)
    {
        if (a_index >= a_this->size) {
            a_this->size = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != 0) {
                ++a_this->elemCount;
            }
        } else {
            if (a_element != 0) {
                if (a_this->base[a_index] == 0) {
                    ++a_this->elemCount;
                }
            } else {
                if (a_this->base[a_index] != 0) {
                    --a_this->elemCount;
                }
            }
        }
        a_this->base[a_index] = a_element;
        return a_index;
    }
}

// guess: stores an element at an index, growing the array first when needed.
std::uint32_t Functioneebd60(Arrayeebd60* a_this, std::uint32_t a_index, const std::uint16_t& a_element)
{
    if (a_index >= a_this->maxSize) {
        SetSize(a_this, a_index + a_this->growBy);
    }
    return SetAt(a_this, a_index, a_element);
}
