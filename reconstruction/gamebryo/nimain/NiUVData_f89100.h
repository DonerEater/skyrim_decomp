// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiStream_ee3980.h; names from a sibling symbol file through NiAnimationKeyTables_e67e0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiUVData: EXE_RTTI
// m_uiNumUOffsetKeys, m_pkUOffsetKeys, m_eUOffsetType, m_uiNumVOffsetKeys, m_pkVOffsetKeys, m_eVOffsetType, m_uiNumUTilingKeys, m_pkUTilingKeys, m_eUTilingType, m_uiNumVTilingKeys, m_pkVTilingKeys, m_eVTilingType, m_fLastUOffset, m_fLastVOffset, m_fLastUTiling, m_fLastVTiling, m_ucUOffsetSize, m_ucVOffsetSize, m_ucUTilingSize, m_ucVTilingSize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ReplaceUOffsetAnim, ReplaceVOffsetAnim, ReplaceUTilingAnim, ReplaceVTilingAnim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_stream, a_keys, a_numKeys, a_type: GUESS(low)
#pragma once

#include "gamebryo/nianimation/KeyTypeReader_f89100.h"
#include "gamebryo/nianimation/NiAnimationKeyTables_e67e0.h"

// Animation keys that move and scale a texture over a surface.
class NiUVData : public NiObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18

    void ReplaceUOffsetAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);
    void ReplaceVOffsetAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);
    void ReplaceUTilingAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);
    void ReplaceVTilingAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type);

    std::uint32_t   m_uiNumUOffsetKeys;  // 10
    NiAnimationKey* m_pkUOffsetKeys;     // 18
    std::int32_t    m_eUOffsetType;      // 20
    std::uint32_t   m_uiNumVOffsetKeys;  // 24
    NiAnimationKey* m_pkVOffsetKeys;     // 28
    std::int32_t    m_eVOffsetType;      // 30
    std::uint32_t   m_uiNumUTilingKeys;  // 34
    NiAnimationKey* m_pkUTilingKeys;     // 38
    std::int32_t    m_eUTilingType;      // 40
    std::uint32_t   m_uiNumVTilingKeys;  // 44
    NiAnimationKey* m_pkVTilingKeys;     // 48
    std::int32_t    m_eVTilingType;      // 50
    float           m_fLastUOffset;     // 54
    float           m_fLastVOffset;     // 58
    float           m_fLastUTiling;     // 5C
    float           m_fLastVTiling;     // 60
    std::uint8_t    m_ucUOffsetSize;    // 64
    std::uint8_t    m_ucVOffsetSize;    // 65
    std::uint8_t    m_ucUTilingSize;    // 66
    std::uint8_t    m_ucVTilingSize;    // 67
};
static_assert(sizeof(NiUVData) == 0x68, "NiUVData size");
