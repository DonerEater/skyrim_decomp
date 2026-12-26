// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiStream_ee3980.h; names from a sibling symbol file through NiAnimationKeyTables_e67e0.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niuvdata.cpp:95 (similar body: NiUVData::ReplaceUOffsetAnim, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niuvdata.cpp:40 (similar body: NiUVData::ReplaceVOffsetAnim, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niuvdata.cpp:121 (similar body: NiUVData::ReplaceUTilingAnim, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/niuvdata.cpp:68 (similar body: NiUVData::ReplaceVTilingAnim, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf89100 NiUVData::LoadBinary
// CI hash: 0xf89100 ?LoadBinary@NiUVData@@UEAAXAEAVNiStream@@@Z
// numKeys, type: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_7_o2.cpp:75
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_7_o2.cpp:561
// Adapted bodies: NiUVData::LoadBinary, ReplaceUOffsetAnim, ReplaceVOffsetAnim, ReplaceUTilingAnim, ReplaceVTilingAnim
#include "NiUVData_f89100.h"

// Takes over a new set of keys and deletes the old one.
inline void NiUVData::ReplaceUOffsetAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type)
{
    if (m_pkUOffsetKeys) {
        NiAnimationKeyTables_e67e0::ms_deletes_331e700[m_eUOffsetType](m_pkUOffsetKeys);
    }
    if (a_keys && a_numKeys) {
        m_uiNumUOffsetKeys = a_numKeys;
        m_pkUOffsetKeys = a_keys;
        m_eUOffsetType = a_type;
        m_ucUOffsetSize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[a_type];
    } else {
        m_uiNumUOffsetKeys = 0;
        m_pkUOffsetKeys = nullptr;
        m_eUOffsetType = 0;
        m_ucUOffsetSize = 0;
    }
}

// Takes over a new set of keys and deletes the old one.
inline void NiUVData::ReplaceVOffsetAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type)
{
    if (m_pkVOffsetKeys) {
        NiAnimationKeyTables_e67e0::ms_deletes_331e700[m_eVOffsetType](m_pkVOffsetKeys);
    }
    if (a_keys && a_numKeys) {
        m_uiNumVOffsetKeys = a_numKeys;
        m_pkVOffsetKeys = a_keys;
        m_eVOffsetType = a_type;
        m_ucVOffsetSize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[a_type];
    } else {
        m_uiNumVOffsetKeys = 0;
        m_pkVOffsetKeys = nullptr;
        m_eVOffsetType = 0;
        m_ucVOffsetSize = 0;
    }
}

// Takes over a new set of keys and deletes the old one.
inline void NiUVData::ReplaceUTilingAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type)
{
    if (m_pkUTilingKeys) {
        NiAnimationKeyTables_e67e0::ms_deletes_331e700[m_eUTilingType](m_pkUTilingKeys);
    }
    if (a_keys && a_numKeys) {
        m_uiNumUTilingKeys = a_numKeys;
        m_pkUTilingKeys = a_keys;
        m_eUTilingType = a_type;
        m_ucUTilingSize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[a_type];
    } else {
        m_uiNumUTilingKeys = 0;
        m_pkUTilingKeys = nullptr;
        m_eUTilingType = 0;
        m_ucUTilingSize = 0;
    }
}

// Takes over a new set of keys and deletes the old one.
inline void NiUVData::ReplaceVTilingAnim(NiAnimationKey* a_keys, std::uint32_t a_numKeys, std::int32_t a_type)
{
    if (m_pkVTilingKeys) {
        NiAnimationKeyTables_e67e0::ms_deletes_331e700[m_eVTilingType](m_pkVTilingKeys);
    }
    if (a_keys && a_numKeys) {
        m_uiNumVTilingKeys = a_numKeys;
        m_pkVTilingKeys = a_keys;
        m_eVTilingType = a_type;
        m_ucVTilingSize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[a_type];
    } else {
        m_uiNumVTilingKeys = 0;
        m_pkVTilingKeys = nullptr;
        m_eVTilingType = 0;
        m_ucVTilingSize = 0;
    }
}

// Each of the four sets has a count, and its kind of key only when it is not empty.
void NiUVData::LoadBinary(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);

    std::uint32_t numKeys;
    a_stream.iStr->ReadValue(numKeys);
    if (numKeys > 0) {
        std::int32_t type;
        KeyTypeReader::Read(a_stream.iStr, type);
        m_ucUOffsetSize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[type];
        auto            load = NiAnimationKeyTables_e67e0::ms_loaders_331de00[type];
        NiAnimationKey* keys = load(a_stream, numKeys);
        NiAnimationKeyTables_e67e0::ms_fillderived_331ea60[type](keys, numKeys, m_ucUOffsetSize);
        ReplaceUOffsetAnim(keys, numKeys, type);
    }

    a_stream.iStr->ReadValue(numKeys);
    if (numKeys > 0) {
        std::int32_t type;
        KeyTypeReader::Read(a_stream.iStr, type);
        m_ucVOffsetSize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[type];
        auto            load = NiAnimationKeyTables_e67e0::ms_loaders_331de00[type];
        NiAnimationKey* keys = load(a_stream, numKeys);
        NiAnimationKeyTables_e67e0::ms_fillderived_331ea60[type](keys, numKeys, m_ucVOffsetSize);
        ReplaceVOffsetAnim(keys, numKeys, type);
    }

    a_stream.iStr->ReadValue(numKeys);
    if (numKeys > 0) {
        std::int32_t type;
        KeyTypeReader::Read(a_stream.iStr, type);
        m_ucUTilingSize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[type];
        auto            load = NiAnimationKeyTables_e67e0::ms_loaders_331de00[type];
        NiAnimationKey* keys = load(a_stream, numKeys);
        NiAnimationKeyTables_e67e0::ms_fillderived_331ea60[type](keys, numKeys, m_ucUTilingSize);
        ReplaceUTilingAnim(keys, numKeys, type);
    }

    a_stream.iStr->ReadValue(numKeys);
    if (numKeys > 0) {
        std::int32_t type;
        KeyTypeReader::Read(a_stream.iStr, type);
        m_ucVTilingSize = NiAnimationKeyTables_e67e0::ms_keysizes_331eb80[type];
        auto            load = NiAnimationKeyTables_e67e0::ms_loaders_331de00[type];
        NiAnimationKey* keys = load(a_stream, numKeys);
        NiAnimationKeyTables_e67e0::ms_fillderived_331ea60[type](keys, numKeys, m_ucVTilingSize);
        ReplaceVTilingAnim(keys, numKeys, type);
    }
}
