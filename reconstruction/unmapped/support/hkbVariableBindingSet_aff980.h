// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bshavok/hkbNode.h; bshavok/hkReferencedObject.h; bshavok/hkbVariableBindingSet_adfdb0.h; unmapped/support/FreeFunction_aa77d0.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_6_o2.cpp:245
// Adapted bodies: hkbVariableBindingSet_aff980::removeBindingsByType, from src/f4staging/f4blk_1419b0000_6_o2.cpp (0x1419b6500) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// i, BindingType, BINDING_TYPE_VARIABLE, BINDING_TYPE_CHARACTER_PROPERTY, m_memberPath, m_memberClass, m_offsetInObjectPlusOne, m_offsetInArrayPlusOne, m_rootVariableIndex, m_variableIndex, m_bitIndex, m_bindingType, m_memberType, m_variableType, m_flags, m_data, m_size, m_capacityAndFlags, removeAt, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// hkbVariableBindingSet_aff980::removeBindingsByType, bindingType, m_stringAndFlag, Binding, BindingArray, m_bindings, m_indexOfBindingToEnable, m_hasOutputBinding, m_initializedOffsets: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// src, dst, k, unk25: GUESS(low); names chosen here
// hkStringPtr_aff980: STANDIN GUESS(low); partial view of hkStringPtr (bshavok/hkbNode.h), which lacks the destructor
// hkReferencedObject: from bshavok/hkReferencedObject.h, labelled there
// Functionaa77d0: from unmapped/support/FreeFunction_aa77d0.h, labelled there
// hkbVariableBindingSet_aff980: STANDIN GUESS(low); partial view of hkbVariableBindingSet (bshavok/hkbVariableBindingSet_adfdb0.h), which lacks the members and removeBindingsByType
#pragma once

#include <cstdint>

#include "../../bshavok/hkReferencedObject.h"
#include "FreeFunction_aa77d0.h"

// A string pointer of the physics library.
class hkStringPtr_aff980
{
  public:
    const char* m_stringAndFlag;  // 00
    // Passes itself to Functionaa77d0. The target's exception records cover this call, so it may throw.
    ~hkStringPtr_aff980() noexcept(false)
    {
        Functionaa77d0(this);
    }
};

// A set of bindings; what the code uses.
class hkbVariableBindingSet_aff980 : public hkReferencedObject
{
  public:
    // One binding of a member to a variable or a character property.
    struct Binding
    {
        enum BindingType
        {
            BINDING_TYPE_VARIABLE = 0,
            BINDING_TYPE_CHARACTER_PROPERTY = 1
        };
        hkStringPtr_aff980 m_memberPath;
        void* m_memberClass;
        std::int32_t m_offsetInObjectPlusOne;
        std::int32_t m_offsetInArrayPlusOne;
        std::int32_t m_rootVariableIndex;
        std::int32_t m_variableIndex;
        std::int8_t m_bitIndex;
        std::int8_t m_bindingType;
        std::uint8_t m_memberType;
        std::int8_t m_variableType;
        std::int8_t m_flags;
        std::uint8_t unk25[3];
    };
    // The array of bindings.
    struct BindingArray
    {
        Binding* m_data;
        std::int32_t m_size;
        std::int32_t m_capacityAndFlags;
        // Destroys the binding at index, lowers the size and copies the last binding into the gap.
        void removeAt(std::int32_t index)
        {
            m_data[index].~Binding();
            m_size--;
            if (m_size != index) {
                const std::uint64_t* src = reinterpret_cast<const std::uint64_t*>(&m_data[m_size]);
                std::uint64_t* dst = reinterpret_cast<std::uint64_t*>(&m_data[index]);
                std::int32_t k = 0;
                do {
                    dst[k] = src[k];
                    ++k;
                } while (k < 5);
            }
        }
    };
    BindingArray m_bindings;
    std::int32_t m_indexOfBindingToEnable;
    std::uint8_t m_hasOutputBinding;
    std::uint8_t m_initializedOffsets;
    // Sets m_indexOfBindingToEnable to -1 when the binding it names has bindingType, then removes the bindings of that type.
    // NOTE: original the binding moved into a gap is not looked at again, and the enable index does not follow it.
    void removeBindingsByType(Binding::BindingType bindingType);
};
