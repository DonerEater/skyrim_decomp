// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiUVData_f89780::IsEqual, NiFloatKey_f89780, NiKeyEqualFunc_f89780, m_fTime, pkObject, pkOther, m_uiNumUOffsetKeys, m_pkUOffsetKeys, m_eUOffsetType, m_uiNumVOffsetKeys, m_pkVOffsetKeys, m_eVOffsetType, m_uiNumUTilingKeys, m_pkUTilingKeys, m_eUTilingType, m_uiNumVTilingKeys, m_pkVTilingKeys, m_eVTilingType, m_fLastUOffset, m_fLastVOffset, m_fLastUTiling, m_fLastVTiling, m_ucUOffsetSize, m_ucVOffsetSize, m_ucUTilingSize, m_ucVTilingSize, pfnUOffset, pfnVOffset, pfnUTiling, pfnVTiling, i, pkKey0, pkKey1: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiUVData_f89780, GetKey, pkKeys, uiIndex, ucSize, g_floatKeyEqual_331e3a0: GUESS(low); the class name with its address, and a key of an array whose stride depends on the key type
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiObject.h"

// The part that every kind of float key starts with; the rest depends on the key type.
struct NiFloatKey_f89780
{
    float m_fTime;  // 00

    // Returns the key at an index of an array whose keys are ucSize bytes apart.
    static const NiFloatKey_f89780* GetKey(const NiFloatKey_f89780* pkKeys, std::uint32_t uiIndex, std::uint8_t ucSize)
    {
        return reinterpret_cast<const NiFloatKey_f89780*>(reinterpret_cast<const char*>(pkKeys) + uiIndex * ucSize);
    }
};

// Tests two keys of one type for equality.
using NiKeyEqualFunc_f89780 = bool (*)(const NiFloatKey_f89780* pkKey0, const NiFloatKey_f89780* pkKey1);

// Those tests for float keys, indexed by the key type.
extern NiKeyEqualFunc_f89780 g_floatKeyEqual_331e3a0[];  // external: 0x331e3a0

// The animation keys of a texture's offset and tiling.
class NiUVData_f89780 : public NiObject
{
public:
    bool IsEqual(NiObject* pkObject) override;  // compared: 0xf89780

    std::uint32_t m_uiNumUOffsetKeys;    // 10
    NiFloatKey_f89780* m_pkUOffsetKeys;  // 18
    std::int32_t m_eUOffsetType;         // 20
    std::uint32_t m_uiNumVOffsetKeys;    // 24
    NiFloatKey_f89780* m_pkVOffsetKeys;  // 28
    std::int32_t m_eVOffsetType;         // 30
    std::uint32_t m_uiNumUTilingKeys;    // 34
    NiFloatKey_f89780* m_pkUTilingKeys;  // 38
    std::int32_t m_eUTilingType;         // 40
    std::uint32_t m_uiNumVTilingKeys;    // 44
    NiFloatKey_f89780* m_pkVTilingKeys;  // 48
    std::int32_t m_eVTilingType;         // 50
    float m_fLastUOffset;                // 54
    float m_fLastVOffset;                // 58
    float m_fLastUTiling;                // 5C
    float m_fLastVTiling;                // 60
    std::uint8_t m_ucUOffsetSize;        // 64
    std::uint8_t m_ucVOffsetSize;        // 65
    std::uint8_t m_ucUTilingSize;        // 66
    std::uint8_t m_ucVTilingSize;        // 67
};
static_assert(sizeof(NiUVData_f89780) == 0x68, "NiUVData size");
